#pragma once
/**
 * @file oth2_native_game_p119_4.hpp
 * @brief Direct-call native overrides for Batch P119 Packet 4 (`0x060593E0`, `0x0607EE70`, `0x06081614`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060593E0`, `0x0607EE70`, `0x06081614`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p119_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060593E0`.
/// @details
/// Saves `r14`, `pr`, and `r5` on the stack, invokes `0x0601B488(r5, r4)`,
/// `0x0601B18C((int16_t)r0)`, and `0x0601ACF8(r4, r0)`. If `(int32_t)r0 < 2`,
/// returns `0`; otherwise reads `*(int16_t*)r5`, dispatches `0x0601BF98` with
/// `r5 = 17` (types 12/13) or `23` (all other types) and `r6 = 0x06085F40`, and returns `1`.
inline void native_060593E0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P119_4_SUB_0601B488_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[4] = ld32(c.r[15]);
    c.r[5] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060593F2u, c.r[3]);

    c.r[2] = P119_4_SUB_0601B18C_ADDR;
    c.r[4] = static_cast<uint32_t>(p119_4_exts_w(c.r[0])); // Delay slot of jsr @r2
    SH2_POLL(c);
    native_jsr(c, 0x060593F8u, c.r[2]);

    c.r[3] = P119_4_SUB_0601ACF8_ADDR;
    c.r[5] = c.r[0];
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06059400u, c.r[3]);

    c.r[2] = static_cast<uint32_t>(P119_4_93E0_MIN_RESULT);
    c.t = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 0u;
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[6] = P119_4_PTR_06085F40;
    c.r[0] = ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(p119_4_exts_w(ld16(c.r[0])));

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    bool use_special = false;
    if (c.t == 0u) {
        c.t = (c.r[0] == 12u) ? 1u : 0u;
        if (c.t != 0u) {
            use_special = true;
        } else {
            c.t = (c.r[0] == 13u) ? 1u : 0u;
            if (c.t != 0u) {
                use_special = true;
            }
        }
    }

    if (use_special) {
        c.r[5] = P119_4_93E0_CMD_SPECIAL;
        c.r[2] = P119_4_SUB_0601BF98_ADDR;
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06059436u, c.r[2]);
    } else {
        c.r[3] = P119_4_SUB_0601BF98_ADDR;
        c.r[5] = P119_4_93E0_CMD_DEFAULT;
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06059424u, c.r[3]);
    }

    c.r[0] = 1u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607EE70` (including tail-inlined `0x0607F6DE`).
/// @details
/// Rearranges `(r4, r5)` into `(r5 = *(r4 + 28), r4 = r5)` and enters `0x0607F6DE`.
/// Compares `*(uint32_t*)(*(uint32_t*)0x06088648 + 56)` against `r5` (`-9` on mismatch),
/// queries `0x0607F664(sp + 4)` (`-13` if bit 5 of `r0` is set, `-14` if low nibble of
/// `*(uint8_t*)(sp + 4)` is `7`), calls `0x060814DE(r4)`, and returns `0`.
inline void native_0607EE70(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 8u;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15], c.r[5]);
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[5] = ld32(c.r[5] + P119_4_EE70_ARG_OFFSET_28);
    c.r[4] = ld32(c.r[15]);
    c.r[3] = 0x0607F6DEu;
    c.r[15] += 8u; // Delay slot of jmp @r3 (0x0607F6DE)

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P119_4_F6DE_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);

    c.r[3] = P119_4_PTR_06088648;
    c.r[3] = ld32(c.r[3]);
    c.r[2] = ld32(c.r[3] + P119_4_F6DE_STATE_OFFSET_56);
    c.t = (c.r[2] == c.r[5]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += P119_4_F6DE_STACK_FRAME_SIZE;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_4_ERR_MINUS_9; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[4] = c.r[15];
    c.r[4] += P119_4_F6DE_BUF_OFFSET_4; // Delay slot of bsr 0x0607F664
    SH2_POLL(c);
    native_jsr(c, 0x0607F6FCu, P119_4_SUB_0607F664_ADDR);

    c.r[4] = c.r[0];
    c.r[0] = p119_4_extu_w(c.r[4]);
    c.t = ((c.r[0] & P119_4_F6DE_FLAG_BIT5) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += P119_4_F6DE_STACK_FRAME_SIZE;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_4_ERR_MINUS_13; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[0] = c.r[15];
    c.r[0] += P119_4_F6DE_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[0])));
    c.r[0] = p119_4_extu_b(c.r[0]);
    c.r[0] &= P119_4_F6DE_NIBBLE_MASK;
    c.t = (c.r[0] == P119_4_F6DE_NIBBLE_7) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[15] += P119_4_F6DE_STACK_FRAME_SIZE;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_4_ERR_MINUS_14; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P119_4_SUB_060814DE_ADDR;
    c.r[4] = ld32(c.r[15]); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607F742u, c.r[3]);

    c.r[0] = 0u;
    c.r[15] += P119_4_F6DE_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081614`.
/// @details
/// Saves `r14` and `pr`, allocates 12 stack bytes (`@r15 = r4`), initializes
/// `sp + 4` via `0x06081898`, packs an 8-byte payload (`0x42`, `r5[1]`, `r5[2]`,
/// `r5[4]`, `(uint8_t)r4`, `r5[0]`, `r5[3]`, `r5[5]`), and calls `0x060818AE(0x40, sp + 4)`.
inline void native_06081614(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P119_4_1614_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P119_4_SUB_06081898_ADDR;
    c.r[4] += P119_4_1614_BUF_OFFSET_4; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081626u, c.r[3]);

    c.r[2] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[3] = P119_4_1614_HEADER_BYTE;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[14] + 1u)));
    c.r[3] = c.r[0];
    st8(c.r[2] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[14] + 2u)));
    st8(c.r[3] + 2u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[14] + 4u)));
    st8(c.r[3] + 3u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = p119_4_extu_b(c.r[2]);
    st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[14])));
    st8(c.r[3] + 5u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[14] + 3u)));
    st8(c.r[3] + 6u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15] + P119_4_1614_BUF_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p119_4_exts_b(ld8(c.r[14] + 5u)));
    c.r[5] = c.r[15];
    st8(c.r[3] + 7u, static_cast<uint8_t>(c.r[0]));
    c.r[5] += P119_4_1614_BUF_OFFSET_4;
    c.r[3] = P119_4_SUB_060818AE_ADDR;
    c.r[4] = P119_4_1614_ARG0_64; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081674u, c.r[3]);

    c.r[15] += P119_4_1614_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
