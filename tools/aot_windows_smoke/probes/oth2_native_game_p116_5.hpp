#pragma once
/**
 * @file oth2_native_game_p116_5.hpp
 * @brief Direct-call native overrides for Batch P116 Packet 5 (`0x060790F0`, `0x06049C2E`, `0x0607D816`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060790F0`, `0x06049C2E`, `0x0607D816`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p116_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060790F0`.
/// @details
/// Saves `pr` and original `r4` on the stack, calls `0x060790BC(r4)`, and sets `r4 = r0`.
/// If `r0 == 0xFFFFFFFF`, loads `base = *0x06088504 + 52`, appends saved `r4` at
/// `base + (*(uint32_t*)(base + 96) << 2)`, and increments `*(uint32_t*)(base + 96)`.
inline void native_060790F0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]); // Delay slot of bsr 0x060790BC
    SH2_POLL(c);
    native_jsr(c, 0x060790F8u, P116_5_SUB_060790BC_ADDR);

    c.t = (c.r[0] == P116_5_INVALID_HANDLE) ? 1u : 0u;
    c.r[4] = c.r[0]; // Delay slot of bf/s 0x0607911A
    if (c.t != 0u) {
        c.r[4] = P116_5_PTR_06088504;
        c.r[4] = ld32(c.r[4]);
        c.r[4] += P116_5_OBJ_BASE_OFFSET_52;
        c.r[0] = P116_5_OBJ_COUNT_OFFSET_96;
        c.r[3] = ld32(c.r[0] + c.r[4]);
        c.r[3] <<= 2;
        c.r[2] = c.r[4];
        c.r[3] += c.r[2];
        c.r[1] = ld32(c.r[15]);
        st32(c.r[3], c.r[1]);
        c.r[0] = P116_5_OBJ_COUNT_OFFSET_96;
        c.r[3] = ld32(c.r[0] + c.r[4]);
        c.r[3] += 1u;
        st32(c.r[0] + c.r[4], c.r[3]);
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06049C2E`.
/// @details
/// Saves `r14` and `pr`, sets `r14 = r4`, and calls `0x0600E380(r4, 4)`.
/// If bit 0 of `*(int8_t*)(r14 + 5)` is set:
/// - If `*(int16_t*)(r14 + 76) == 30`, clears `*(uint16_t*)r14 = 0`.
/// - If `*(int16_t*)(r14 + 76) == 29`, sets `*(uint16_t*)(r14 + 76) = 30`.
inline void native_06049C2E(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];

    c.r[3] = P116_5_SUB_0600E380_ADDR;
    c.r[5] = P116_5_SUB_0600E380_ARG5; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06049C3Au, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p116_5_exts_b(ld8(c.r[14] + P116_5_ENTITY_FLAGS_5_OFFSET)));
    c.t = ((c.r[0] & P116_5_ENTITY_FLAG_BIT0) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P116_5_ENTITY_STATE_76_OFFSET;
        c.r[0] = static_cast<uint32_t>(p116_5_exts_w(ld16(c.r[0] + c.r[14])));
        c.t = (c.r[0] == P116_5_STATE_30) ? 1u : 0u;
        c.r[0] = P116_5_ENTITY_STATE_76_OFFSET; // Delay slot of bf/s 0x06049C4E
        if (c.t != 0u) {
            c.r[2] = 0u;
            st16(c.r[14], static_cast<uint16_t>(c.r[2]));
        }

        c.r[0] = static_cast<uint32_t>(p116_5_exts_w(ld16(c.r[0] + c.r[14])));
        c.t = (c.r[0] == P116_5_STATE_29) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P116_5_STATE_30;
            c.r[0] = P116_5_ENTITY_STATE_76_OFFSET;
            st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
        }
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D816`.
/// @details
/// Advances `r4 += 12`, reads `index = *(uint32_t*)(r4 + 28)`, looks up target
/// `*(uint32_t*)(0x06082C7C + (index << 4))`, sets `r5 = 0xFFFF`, `r6 = 0`,
/// and tail-jumps to the target address.
inline void native_0607D816(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    c.r[4] += P116_5_PARAM_ADD_12;
    c.r[3] = ld32(c.r[4] + P116_5_PARAM_FIELD_28_OFFSET);
    st32(c.r[15], c.r[3]);
    c.r[0] = c.r[3];
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = P116_5_TABLE_06082C7C;
    c.r[0] = ld32(c.r[0] + c.r[3]);
    c.r[6] = P116_5_TAIL_ARG6_0;
    c.r[5] = P116_5_TAIL_ARG5_FFFF;
    c.r[15] += 4u; // Delay slot of jmp @r0
    SH2_POLL(c);
    native_tail_jmp(c, c.r[0]);
}

} // namespace thor::probe
