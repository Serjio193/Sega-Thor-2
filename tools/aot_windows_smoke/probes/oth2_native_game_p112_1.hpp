#pragma once
/**
 * @file oth2_native_game_p112_1.hpp
 * @brief Direct-call native overrides for P112 Packet-1 (`0x0606559E`, `0x06058AD2`, `0x0606552A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606559E`, `0x06058AD2`, and `0x0606552A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p112_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606559E`.
/// @details Scans a horizontal span of 32-bit masks in `0x0609BAA0` (row `r5 >> 3`, cols `r6 >> 3` .. `r4 >> 3`),
/// ORing them into `r7` and returning `r0 = r7`, popping 4 bytes from `r15`.
inline void native_0606559E(SH2Context& c) {
    using namespace thor::game;

    c.r[6] = static_cast<uint32_t>(p112_1_exts_w(c.r[6]) >> 3);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 3);
    c.r[4] -= c.r[6];
    c.r[4] += 1u;
    st16(c.r[15], static_cast<uint16_t>(c.r[4]));

    c.r[4] = static_cast<uint32_t>(p112_1_exts_w(c.r[5]) >> 3);
    c.r[4] = p112_1_tile_row_offset(static_cast<int32_t>(c.r[4]));
    c.r[5] = static_cast<uint32_t>(p112_1_exts_w(ld16(c.r[15])));
    c.r[6] = p112_1_tile_col_offset(static_cast<int32_t>(c.r[6]));
    c.r[4] += c.r[6];

    c.t = (static_cast<int32_t>(c.r[5]) > 0) ? 1u : 0u;
    c.r[6] = P112_1_TILE_MASK_TABLE_ADDR + c.r[4];
    c.r[4] = c.r[7];

    if (c.t != 0u) {
        while (true) {
            c.r[3] = ld32(c.r[6]);
            c.r[6] += P112_1_TILE_MASK_COL_STRIDE;
            c.r[4] += 1u;
            c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[5])) ? 1u : 0u;
            c.r[7] |= c.r[3];
            if (c.t != 0u) {
                break;
            }
            SH2_POLL(c);
        }
    }

    c.r[0] = c.r[7];
    c.r[15] += P112_1_STACK_POP_BYTES;
}

/// @brief Native override for `0x06058AD2`.
/// @details Updates oscillating signed value at `@(12, r4 + r6)` by `+-r7`, flips bit 2 of `@(16, r4 + r6)`
/// when exceeding `[-40960, +40960]`, accumulates into `@(52, r4)`, and pops 4 bytes from `r15`.
inline void native_06058AD2(SH2Context& c) {
    using namespace thor::game;

    c.r[5] = c.r[15];
    c.r[6] += c.r[4];
    c.r[3] = ld32(c.r[6] + P112_1_STATE_OFFSET_12);
    st32(c.r[5], c.r[3]);

    c.r[0] = static_cast<uint32_t>(ld8(c.r[6] + c.r[0]));
    c.t = ((c.r[0] & P112_1_FLAG_DIR_BIT) == 0u) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = ld32(c.r[5]);
        c.r[2] = static_cast<uint32_t>(P112_1_OSCILLATE_MIN);
        c.r[3] -= c.r[7];
        st32(c.r[5], c.r[3]);
        c.r[1] = c.r[3];
        c.t = (static_cast<int32_t>(c.r[1]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P112_1_FLAGS_OFFSET_16;
            c.r[3] = P112_1_FLAG_DIR_BIT;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[6] + c.r[0]))));
            c.r[1] ^= c.r[3];
            st8(c.r[6] + c.r[0], static_cast<uint8_t>(c.r[1]));
        }
    } else {
        c.r[0] = ld32(c.r[5]);
        c.r[0] += c.r[7];
        c.r[3] = static_cast<uint32_t>(P112_1_OSCILLATE_MAX);
        c.r[2] = c.r[0];
        c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u;
        st32(c.r[5], c.r[0]);
        if (c.t != 0u) {
            c.r[0] = P112_1_FLAGS_OFFSET_16;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[6] + c.r[0]))));
            c.r[2] = P112_1_FLAG_DIR_BIT;
            c.r[1] ^= c.r[2];
            st8(c.r[6] + c.r[0], static_cast<uint8_t>(c.r[1]));
        }
    }

    c.r[3] = ld32(c.r[5]);
    st32(c.r[6] + P112_1_STATE_OFFSET_12, c.r[3]);
    c.r[2] = ld32(c.r[4] + P112_1_ACCUM_OFFSET_52);
    c.r[2] += c.r[3];
    st32(c.r[4] + P112_1_ACCUM_OFFSET_52, c.r[2]);
    c.r[15] += P112_1_STACK_POP_BYTES;
}

/// @brief Native override for `0x0606552A`.
/// @details Scans a vertical span of 32-bit masks in `0x0609BAA0` around center `r0` +- `@(40, r4)`
/// at column `r7 >> 2`, ORing them into `r6` and returning `r0 = r6`, popping 4 bytes from `r15`.
inline void native_0606552A(SH2Context& c) {
    using namespace thor::game;

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 2);
    c.r[5] = c.r[0];
    c.r[0] = P112_1_ENTITY_HALF_HEIGHT_OFFSET;
    c.r[3] = static_cast<uint32_t>(p112_1_exts_w(ld16(c.r[4] + c.r[0])));
    st16(c.r[15], static_cast<uint16_t>(c.r[3]));

    c.r[4] = static_cast<uint32_t>(p112_1_exts_w(c.r[5] + c.r[3]));
    c.r[3] = static_cast<uint32_t>(p112_1_exts_w(ld16(c.r[15])));
    c.r[5] = static_cast<uint32_t>(p112_1_exts_w(c.r[5] - c.r[3]));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 3);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 3);
    c.r[4] -= c.r[5];
    c.r[4] += 1u;
    st16(c.r[15], static_cast<uint16_t>(c.r[4]));

    c.r[4] = p112_1_tile_row_offset(static_cast<int32_t>(c.r[5]));
    c.r[2] = P112_1_TILE_MASK_TABLE_ADDR;
    c.r[7] = p112_1_tile_col_offset(static_cast<int32_t>(c.r[7]));
    c.r[1] = P112_1_TILE_MASK_ROW_STRIDE;
    c.r[4] += c.r[7];
    c.r[4] += c.r[2];
    c.r[7] = static_cast<uint32_t>(p112_1_exts_w(ld16(c.r[15])));
    c.t = (static_cast<int32_t>(c.r[7]) > 0) ? 1u : 0u;
    c.r[5] = c.r[6];

    if (c.t != 0u) {
        while (true) {
            c.r[2] = ld32(c.r[4]);
            c.r[5] += 1u;
            c.r[6] |= c.r[2];
            c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
            c.r[4] += c.r[1];
            if (c.t != 0u) {
                break;
            }
            SH2_POLL(c);
        }
    }

    c.r[0] = c.r[6];
    c.r[15] += P112_1_STACK_POP_BYTES;
}

} // namespace thor::probe
