#pragma once
/**
 * @file oth2_native_game_p68_3.hpp
 * @brief Direct-call native overrides for P68 Packet-3 game functions (3 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06037A3A`, `0x060791D0`, `0x06080684`.
 * Excluded: `0x0601B4BE` (literal-pool/data before `0x0601B4C8`),
 *           `0x0604359E` (reads unpushed callee-saved `r14`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p68_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06037A3A` (toggle bit 1 of byte at `r4 + 101`, store to `@r1`).
inline void p68_3_f_06037A3A(SH2Context& c) {
    const uint32_t val = thor::game::p68_3_xor2_sext8(
        ld8(c.r[4] + thor::game::P68_3_OFF_OBJ_BYTE65));
    c.r[0] = val;
    st8(c.r[1], static_cast<uint8_t>(val));
}

/// @brief Native override for `0x06080684` (clear state struct pointed to by `[0x06088648]`).
inline void p68_3_f_06080684(SH2Context& c) {
    for (int32_t i = 0; i < thor::game::P68_3_CLEAR_LOOP_COUNT; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        const uint32_t idx = static_cast<uint32_t>(i);
        st8(ld32(thor::game::P68_3_ADDR_06088648) + idx, 0u);
        st8(ld32(thor::game::P68_3_ADDR_06088648) + thor::game::P68_3_CLEAR_PAIR_STRIDE + idx, 0u);
    }
    for (const uint32_t off : thor::game::P68_3_CLEAR_ZERO_OFFSETS) {
        st32(ld32(thor::game::P68_3_ADDR_06088648) + off, 0u);
    }
    for (const uint32_t off : thor::game::P68_3_CLEAR_NEG1_OFFSETS) {
        st32(ld32(thor::game::P68_3_ADDR_06088648) + off, 0xFFFFFFFFu);
    }
}

/// @brief Native override for `0x060791D0` (28-byte stack frame, balanced `r8/r13/r14/pr`).
inline void p68_3_f_060791D0(SH2Context& c) {
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    st32(sp, c.r[4]);

    c.r[5] = 0u;
    c.r[4] = 0u;
    native_jsr(c, 0x060791E4u, thor::game::P68_3_FUNC_0607E6FE);

    uint32_t early_err = 0u;
    if (thor::game::p68_3_map_early_status(c.r[0], early_err)) {
        c.r[0] = early_err;
        c.r[15] += 28u;
        return;
    }

    const uint32_t buf16 = sp + 16u;
    c.r[2] = buf16;
    native_jsr(c, 0x06079216u, thor::game::P68_3_FUNC_0607F28C);

    st32(buf16, c.r[0] + 0x00A6u);
    uint32_t r13_val = 0x0800u;
    st32(buf16 + 4u, r13_val);
    st8(buf16 + 10u, 0u);
    st8(buf16 + 11u, 0u);
    st8(buf16 + 8u, 0u);
    st8(buf16 + 9u, 0u);

    native_jsr(c, 0x0607924Eu, thor::game::P68_3_FUNC_06078FB2);

    c.r[4] = c.r[0];
    c.r[6] = 0u;
    c.r[5] = buf16;
    native_jsr(c, 0x06079258u, thor::game::P68_3_FUNC_0607917C);
    const uint32_t r14_val = c.r[0];

    if (r14_val != 0u) {
        c.r[7] = r13_val;
        c.r[6] = ld32(sp);
        c.r[5] = 1u;
        c.r[4] = r14_val;
        native_jsr(c, 0x06079268u, thor::game::P68_3_FUNC_060787A4);
        if (c.r[0] != r13_val) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[15] += 28u;
            return;
        }
        c.r[4] = sp + 4u;
        native_jsr(c, 0x06079278u, thor::game::P68_3_FUNC_06078E04);
        r13_val = ld32(sp + 12u);
    }

    if (r13_val == 0u) {
        c.r[6] = 6u;
        c.r[5] = thor::game::P68_3_ARG_06082C6C;
        c.r[4] = ld32(sp);
        native_jsr(c, 0x0607928Cu, thor::game::P68_3_FUNC_0606EE58);
        if (c.r[0] != 0u) {
            r13_val = 0xFFFFFFFDu; // -3
        }
    }

    c.r[4] = r14_val;
    native_jsr(c, 0x06079296u, thor::game::P68_3_FUNC_06078498);
    c.r[0] = r13_val;
    c.r[15] += 28u;
}

/// @brief Dispatch P68 Packet-3 native overrides (`2` wired functions; `0x06080684` excluded).
inline bool handle_p68_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06037A3Au: p68_3_f_06037A3A(c); return true;
        case 0x060791D0u: p68_3_f_060791D0(c); return true;
        // case 0x06080684u: p68_3_f_06080684(c); return true; // excluded: route11 parity
        default: return false;
    }
}

} // namespace thor::probe
