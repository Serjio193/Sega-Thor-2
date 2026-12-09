#pragma once
/**
 * @file oth2_native_game_p113_2.hpp
 * @brief Direct-call native overrides for P113 Packet-2 (`0x0601E0FA`, `0x0601DB26`, `0x0603B34A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601E0FA`, `0x0601DB26`, and `0x0603B34A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p113_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601E0FA`.
/// @details Mode dispatcher (`r4 == 0`: tail-jump `0x0600B70C`; `r4 == 1`: check `0x0600C380` and either
/// update `0x06096A50` or invoke `0x0600C592` + `0x0600C684` sequence; `r4 == 2` / other: no-op).
inline void native_0601E0FA(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[3] = P113_2_FUNC_0600B70C;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P113_2_FUNC_0600C380;
        native_jsr(c, 0x0601E122u, c.r[2]);
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
        c.t = (c.r[0] == 0u) ? 1u : 0u;

        if (c.t != 0u) {
            c.r[7] = P113_2_PARAM_0120;
            c.r[5] = 25u;
            c.r[3] = P113_2_FUNC_0600C592;
            c.r[6] = P113_2_ADDR_06088D14;
            c.r[0] = static_cast<uint32_t>(p113_2_exts_w(ld16(c.r[6] + P113_2_GLOBAL_OFF_16)));
            c.r[6] = c.r[0];
            c.r[4] = 6u;
            native_jsr(c, 0x0601E18Cu, c.r[3]);
            c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[6] = 0u;
                c.r[13] = P113_2_FIXED_00019999;
                c.r[5] = 3u;
                c.r[14] = P113_2_FUNC_0600C684;
                c.r[7] = c.r[13];
                c.r[4] = c.r[6];
                native_jsr(c, 0x0601E1A0u, c.r[14]);

                c.r[6] = P113_2_FIXED_FFFF3334;
                c.r[5] = 4u;
                c.r[7] = c.r[13];
                c.r[4] = 0u;
                native_jsr(c, 0x0601E1AAu, c.r[14]);

                c.r[7] = c.r[13];
                c.r[6] = 0u;
                c.r[5] = 6u;
                c.r[4] = c.r[6];
                native_jsr(c, 0x0601E1B4u, c.r[14]);
            }
        } else {
            c.r[3] = P113_2_ADDR_06096A48;
            c.r[0] = static_cast<uint32_t>(p113_2_exts_w(ld16(c.r[3])));
            c.t = (static_cast<int32_t>(c.r[0]) == P113_2_CHECK_VAL_17) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = P113_2_ADDR_06088D14;
                c.r[1] = P113_2_GLOBAL_OFF_93;
                c.r[0] = static_cast<uint32_t>(p113_2_exts_b(ld8(c.r[0] + c.r[1])));
                c.t = (static_cast<int32_t>(c.r[0]) == P113_2_CHECK_VAL_3) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = P113_2_WRITE_VAL_03D8;
                    c.r[2] = P113_2_ADDR_06096A50;
                    st16(c.r[2], static_cast<uint16_t>(c.r[0]));
                }
            }
        }
    } else {
        c.t = (c.r[0] == 2u) ? 1u : 0u;
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0601DB26`.
/// @details Mode dispatcher (`r4 == 0`: `0x0600B70C`, `0x0600C97E`, clear `0x06096A46`; `r4 == 1`:
/// check `0x0600C380`, `0x0600C592`, then `0x0600C684` x3; `r4 == 2`: tail-jump `0x0600C8AE`).
inline void native_0601DB26(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    if (c.t != 0u) {
        c.r[3] = P113_2_FUNC_0600B70C;
        native_jsr(c, 0x0601DB42u, c.r[3]);
        c.r[2] = P113_2_FUNC_0600C97E;
        native_jsr(c, 0x0601DB48u, c.r[2]);
        c.r[2] = P113_2_ADDR_06096A46;
        c.r[3] = 0u;
        st8(c.r[2], static_cast<uint8_t>(c.r[3]));
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[1] = P113_2_FUNC_0600C380;
        native_jsr(c, 0x0601DB5Au, c.r[1]);
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            return;
        }

        c.r[7] = P113_2_PARAM_0120;
        c.r[5] = 11u;
        c.r[3] = P113_2_FUNC_0600C592;
        c.r[6] = P113_2_ADDR_06088D14;
        c.r[0] = static_cast<uint32_t>(p113_2_exts_w(ld16(c.r[6] + P113_2_GLOBAL_OFF_16)));
        c.r[6] = c.r[0];
        c.r[4] = 5u;
        native_jsr(c, 0x0601DB70u, c.r[3]);
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            return;
        }

        c.r[6] = 0u;
        c.r[14] = P113_2_FUNC_0600C684;
        c.r[5] = 3u;
        c.r[7] = P113_2_FIXED_00011111;
        c.r[4] = c.r[6];
        native_jsr(c, 0x0601DB82u, c.r[14]);

        c.r[6] = 0u;
        c.r[7] = P113_2_FIXED_00019999;
        c.r[5] = 4u;
        c.r[4] = c.r[6];
        native_jsr(c, 0x0601DB8Cu, c.r[14]);

        c.r[7] = P113_2_FIXED_00019999;
        c.r[6] = 0u;
        c.r[5] = 5u;
        c.r[4] = c.r[6];
        native_jsr(c, 0x0601DB96u, c.r[14]);

        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[7] = 3u;
        c.r[3] = P113_2_FUNC_0600C8AE;
        c.r[6] = 120u;
        c.r[5] = 78u;
        c.r[4] = 2u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0603B34A`.
/// @details Entity state-machine tick (`r4 = entity`). When `@(30, r4) != 0`, initializes substruct at
/// `entity + 0xD4`, calls `0x0601B348`, `0x0603B400`, `0x0601BF98`, and clears `@(30, r4)`. Otherwise
/// calls `0x0603B44C(entity)` and, if `r0 >= 0`, tail-jumps via `0x06085938[entity+126]`.
inline void native_0603B34A(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_2_ENTITY_STATE_OFF_30;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = P113_2_ENTITY_SUBSTRUCT_OFF_D4;
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(p113_2_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    c.r[13] += c.r[14];

    if (c.t != 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603B3B6u, P113_2_FUNC_0603B44C);
        c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P113_2_ENTITY_HANDLER_IDX_OFF_126;
            c.r[3] = static_cast<uint32_t>(p113_2_exts_w(ld16(c.r[0] + c.r[14])));
            c.r[4] = c.r[14];
            c.r[0] = P113_2_STATE_DISPATCH_TABLE_ADDR;
            c.r[3] <<= 2;
            c.r[2] = ld32(c.r[0] + c.r[3]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[2]);
            return;
        }
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[0] = P113_2_ENTITY_PARAM_OFF_92;
    c.r[3] = 7u;
    c.r[0] = static_cast<uint32_t>(p113_2_exts_b(ld8(c.r[0] + c.r[14])));
    st8(c.r[15], static_cast<uint8_t>(c.r[0]));
    c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P113_2_FUNC_06009F44;
        native_jsr(c, 0x0603B378u, c.r[2]);
        c.r[0] &= 7u;
    } else {
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(ld8(c.r[15])));
    }

    c.r[2] = 0u;
    c.r[3] = P113_2_FUNC_0601B348;
    st8(c.r[13] + P113_2_SUBSTRUCT_OFF_12, static_cast<uint8_t>(c.r[0]));
    c.r[0] = P113_2_ENTITY_PARAM_OFF_92;
    st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
    c.r[0] = static_cast<uint32_t>(p113_2_exts_b(ld8(c.r[13] + P113_2_SUBSTRUCT_OFF_12)));
    c.r[4] = c.r[0];
    native_jsr(c, 0x0603B38Au, c.r[3]);
    st16(c.r[13] + P113_2_SUBSTRUCT_OFF_4, static_cast<uint16_t>(c.r[0]));

    c.r[4] = c.r[14];
    native_jsr(c, 0x0603B390u, P113_2_FUNC_0603B400);

    c.r[0] = P113_2_ENTITY_STATE_OFF_30;
    c.r[0] = static_cast<uint32_t>(p113_2_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[3] = (c.t != 0u) ? 11u : 0u;
    c.r[5] = c.r[3];
    c.r[2] = P113_2_FUNC_0601BF98;
    st32(c.r[15], c.r[3]);
    c.r[6] = P113_2_STATE_DISPATCH_TABLE_ADDR;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0603B3AAu, c.r[2]);

    c.r[3] = 0u;
    c.r[0] = P113_2_ENTITY_STATE_OFF_30;
    st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
