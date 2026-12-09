#pragma once
/**
 * @file oth2_native_game_p116_2.hpp
 * @brief Direct-call native overrides for P116 Packet-2 (`0x0607EBD8`, `0x0607EEBE`, `0x06080654`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607EBD8`, `0x0607EEBE`, `0x06080654`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p116_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607EBD8`.
/// @details Saves `pr` and `r4`, calls `0x0607F5EA(*(uint32_t*)(r4 + 4), 0, 0xFFFF)`,
///          pops the saved `r4` slot, restores `pr`, and tail-jumps to `0x0607FC6E`.
inline void native_0607EBD8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[5] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[6] = P116_2_ARG6_FFFF;
    c.r[3] = P116_2_SUB_0607F5EA_ADDR;
    c.r[4] = ld32(c.r[4] + P116_2_ARG_PTR_4_OFFSET); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607EBE8u, c.r[3]);

    c.r[15] += 4u;
    c.r[3] = P116_2_SUB_0607FC6E_ADDR;
    c.pr = ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
}

/// @brief Native override for `0x0607EEBE`.
/// @details Saves `pr` and `r4`, calls `0x0607F2B2(r4)`. If `(int32_t)r0 >= 0`,
///          writes `r0` to `*(uint32_t*)(saved_r4 + 28)` and returns `1`;
///          otherwise returns `0`.
inline void native_0607EEBE(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P116_2_SUB_0607F2B2_ADDR;
    st32(c.r[15], c.r[4]); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607EEC8u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = p116_2_is_non_negative(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = ld32(c.r[15]);
        st32(c.r[3] + P116_2_OBJ_FIELD_28_OFFSET, c.r[4]);
        c.r[0] = 1u;
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = 0u; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x06080654`.
/// @details Saves `pr` and `(uint16_t)r4`, calls `0x06077F42(r4)`, and tests
///          `((uint16_t)saved_r4 & (uint16_t)r0) != 0`, returning `1` or `0` in `r0`.
inline void native_06080654(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P116_2_SUB_06077F42_ADDR;
    st16(c.r[15], static_cast<uint16_t>(c.r[4])); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0608065Eu, c.r[3]);

    c.r[4] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_2_exts_w(ld16(c.r[15])));
    c.r[3] = p116_2_extu_w(c.r[4]);
    c.r[0] = p116_2_extu_w(c.r[0]);
    c.r[0] &= c.r[3];
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[0] = (c.t != 0u) ? 0u : 1u;

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
