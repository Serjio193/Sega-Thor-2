#pragma once
/**
 * @file oth2_native_game_p117_3.hpp
 * @brief Direct-call native overrides for Batch P117 Packet 3 (`0x0607F16E`, `0x0607F5A4`, `0x0603EA96`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607F16E`, `0x0607F5A4`, `0x0603EA96`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p117_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607F16E`.
/// @details
/// Scans the 24-byte slot table at `*0x06088648 + 24` for the first zero byte.
/// On match, marks the slot `1`, writes the slot index to `*r4`, and returns `r0 = 0`.
/// If all 24 slots are non-zero, writes `-1` to `*r4` and returns `r0 = -3`.
inline void native_0607F16E(SH2Context& c) {
    using namespace thor::game;

    c.r[1] = P117_3_SLOT_OCCUPIED;
    c.r[7] = P117_3_SLOT_COUNT;
    c.r[6] = P117_3_PTR_06088648;
    c.r[5] = 0u;

    while (true) {
        c.r[3] = ld32(c.r[6]);
        c.r[3] += P117_3_SLOT_TABLE_OFFSET_24;
        c.r[3] += c.r[5];
        c.r[2] = static_cast<uint32_t>(p117_3_exts_b(ld8(c.r[3])));
        c.t = ((c.r[2] & c.r[2]) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = ld32(c.r[6]);
            c.r[3] += P117_3_SLOT_TABLE_OFFSET_24;
            c.r[3] += c.r[5];
            st8(c.r[3], static_cast<uint8_t>(c.r[1]));
            st32(c.r[4], c.r[5]);
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }

        c.r[5] += 1u;
        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
        if (c.t == 0u) {
            SH2_POLL(c);
            continue;
        }

        c.r[2] = P117_3_INVALID_SLOT;
        st32(c.r[4], c.r[2]);
        c.r[0] = P117_3_ERR_NO_FREE_SLOT;
        c.pc = c.pr;
        return;
    }
}

/// @brief Native override for `0x0607F5A4`.
/// @details
/// Checks `*(uint32_t*)(*0x06088648 + 52)`; returns `-7` if already `-1`.
/// Otherwise calls `0x0607CF48()`, sets `*(uint32_t*)(*0x06088648 + 52) = -1` in the branch
/// delay slot, returns `-10` if `r0 != 0`, or calls `0x060806FE()` and returns `0`.
inline void native_0607F5A4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[0] = P117_3_PTR_06088648;
    c.r[0] = ld32(c.r[0]);
    c.r[0] = ld32(c.r[0] + P117_3_STATE_OFFSET_52);
    c.t = (c.r[0] == P117_3_INVALID_SLOT) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P117_3_ERR_INVALID_HANDLE; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P117_3_SUB_0607CF48_ADDR;
    SH2_POLL(c);
    native_jsr(c, 0x0607F5BCu, c.r[3]);

    c.r[4] = c.r[0];
    c.r[3] = P117_3_INVALID_SLOT;
    c.r[2] = P117_3_PTR_06088648;
    c.r[2] = ld32(c.r[2]);
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u;
    st32(c.r[2] + P117_3_STATE_OFFSET_52, c.r[3]); // Delay slot of bt/s 0x0607F5DC
    if (c.t == 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P117_3_ERR_RELEASE_FAIL; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P117_3_SUB_060806FE_ADDR;
    SH2_POLL(c);
    native_jsr(c, 0x0607F5E2u, c.r[3]);

    c.r[0] = 0u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603EA96`.
/// @details
/// Saves `r14`, `r8`, and `pr`, reserves 4 bytes on the stack holding `r4 + 0xD4`,
/// sets `r8 = r4 + 0xD4 + 20`, calls `0x0603EACE(r4)`, stores `r0` as `uint16_t` at `*r8`,
/// and writes `((*(uint8_t*)(r14 + 0x61)) << 5) + 0x100` to `*(uint16_t*)(r14 + 0x6C)`.
inline void native_0603EA96(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[14] = c.r[4];
    c.r[3] = P117_3_ENTITY_SUBRECORD_OFFSET_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[14];
    st32(c.r[15], c.r[3]);
    c.r[8] = c.r[3];
    c.r[8] += P117_3_SUBRECORD_WORD_OFFSET_20;

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0603EACE
    SH2_POLL(c);
    native_jsr(c, 0x0603EAAEu, P117_3_SUB_0603EACE_ADDR);

    st16(c.r[8], static_cast<uint16_t>(c.r[0]));
    c.r[2] = P117_3_SCALE_BIAS_0100;
    c.r[0] = P117_3_ENTITY_BYTE_97_OFFSET;
    c.r[3] = static_cast<uint32_t>(p117_3_exts_b(ld8(c.r[0] + c.r[14])));
    c.r[0] = P117_3_ENTITY_WORD_108_OFFSET;
    c.r[3] = c.r[3] & 0xFFu;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = (c.r[3] >> 31) & 1u;
    c.r[3] <<= 1;
    c.r[3] += c.r[2];
    st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
