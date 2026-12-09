#pragma once

/// @file oth2_native_game_p32_2.hpp
/// @brief Direct-call native overrides for 12 0TH2 functions (Batch P32 Packet-2).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p32_0th2_2.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P32 Packet-2 native overrides by guest PC address.
inline bool handle_p32_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E42EAu: {
            // Bounded 174-word (0x2B8 bytes) block copy from 0x060EBD18 to 0x06088680.
            constexpr uint32_t kWords = thor::game::P32_2_SIZE_COPY_2E42EA >> 2;
            uint32_t src = thor::game::P32_2_ADDR_COPY_SRC_2E42EA;
            uint32_t dst = thor::game::P32_2_ADDR_COPY_DST_2E42EA;
            uint32_t last = 0u;
            for (uint32_t i = 0u; i < kWords; ++i) {
                last = ld32(src);
                st32(dst, last);
                src += 4u;
                dst += 4u;
            }
            c.r[2] = last;
            c.r[4] = 0u;
            c.r[5] = dst;
            c.r[6] = src;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB100u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            native_jsr(c, 0x002EB108u, thor::game::P32_2_FN_2EB100_CHECK);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[1] = 1u;
                c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80, 1u);
            } else {
                c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                bool zero = false;
                const int16_t cur = static_cast<int16_t>(
                    ld16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80));
                const int16_t next = thor::game::p32_2_dec_timer_i16(cur, zero);
                st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80,
                     static_cast<uint16_t>(next));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(next));
                c.t = zero;
                if (zero) {
                    c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                    c.r[4] = thor::game::P32_2_ADDR_COUNTER_2EB100;
                    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                        ld16(c.r[14] + thor::game::P32_2_OFF_ENT_VAL_76))));
                    st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80, c.r[2]);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                        ld16(c.r[4])))) + 16u;
                    st16(c.r[4], c.r[3]);
                }
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060049A0u: {
            // Calls 0x060049B8, then busy-waits until 0x06096514 changes value.
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            native_jsr(c, 0x060049A6u, thor::game::P32_2_FN_49A0_PREP);
            c.r[2] = thor::game::P32_2_ADDR_FRAME_POLL_49A0;
            c.r[4] = ld32(c.r[2]);
            do {
                SH2_POLL(c);
                c.r[3] = thor::game::P32_2_ADDR_FRAME_POLL_49A0;
                c.r[1] = ld32(c.r[3]);
                c.t = (c.r[4] == c.r[1]);
            } while (c.t);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A0C8u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            st32(thor::game::P32_2_ADDR_A0C8_FLAG_8508, 0u);
            st8(thor::game::P32_2_ADDR_A0C8_FLAG_8B03, 0u);
            st32(thor::game::P32_2_ADDR_A0C8_STRUCT, 1u);
            st32(thor::game::P32_2_ADDR_A0C8_STRUCT + 8u, thor::game::P32_2_ADDR_A0C8_SUBPTR);
            st32(thor::game::P32_2_ADDR_A0C8_STRUCT + 4u, 0x28u);
            c.r[5] = thor::game::P32_2_ADDR_A0C8_ARG_R5;
            c.r[6] = thor::game::P32_2_ADDR_A0C8_STRUCT;
            c.r[4] = 4u;
            c.r[3] = 0x28u;
            c.r[2] = thor::game::P32_2_ADDR_A0C8_STRUCT;
            c.r[1] = thor::game::P32_2_FN_A0C8_CALLEE;
            c.r[0] = thor::game::P32_2_ADDR_A0C8_STRUCT;
            native_jsr(c, 0x0600A0F0u, thor::game::P32_2_FN_A0C8_CALLEE);
            c.r[3] = thor::game::P32_2_ADDR_A0C8_RESULT;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            st32(c.r[3], c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x0600C592u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P32_2_ADDR_C592_BASE;
            c.r[0] = thor::game::P32_2_OFF_C592_PARAM;
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                ld8(c.r[0] + c.r[3]))));
            c.r[15] -= 4u;
            st32(c.r[15], c.r[2]);
            native_jsr(c, 0x0600C5A0u, thor::game::P32_2_FN_C592_INNER);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06012730u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P32_2_FN_12730_CHECK;
            c.r[14] = c.r[4];
            native_jsr(c, 0x0601273Au, thor::game::P32_2_FN_12730_CHECK);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                bool zero = false;
                const int16_t cur = static_cast<int16_t>(
                    ld16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80));
                const int16_t next = thor::game::p32_2_dec_timer_i16(cur, zero);
                st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80,
                     static_cast<uint16_t>(next));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(next));
                c.t = zero;
                if (zero) {
                    const uint32_t ptr = ld32(thor::game::P32_2_ADDR_12730_PTR);
                    st16(ptr + 16u, 0u);
                    const int32_t stage = static_cast<int32_t>(static_cast<int8_t>(
                        ld8(thor::game::P32_2_ADDR_12730_STAGE)));
                    const uint32_t off = static_cast<uint32_t>(stage) << 1;
                    c.t = (static_cast<uint32_t>(stage) >> 31) != 0u;
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                        ld16(thor::game::P32_2_ADDR_12730_TABLE + off))));
                    c.r[5] = 0xCu;
                    c.r[4] = c.r[14];
                    c.r[3] = thor::game::P32_2_ADDR_12730_STAGE;
                    c.r[2] = thor::game::P32_2_FN_12730_TAIL;
                    c.r[1] = thor::game::P32_2_ADDR_12730_PTR;
                    c.r[0] = thor::game::P32_2_ADDR_12730_TABLE;
                    c.pr = ld32(c.r[15]);
                    c.r[15] += 4u;
                    c.r[14] = ld32(c.r[15]);
                    c.r[15] += 4u;
                    native_tail_jmp(c, thor::game::P32_2_FN_12730_TAIL);
                    return true;
                }
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060144D0u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[2] = thor::game::P32_2_ADDR_144D0_STATE;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                ld8(c.r[2]))));
            native_jsr(c, 0x060144D8u, thor::game::P32_2_FN_144D0_INNER);
            c.r[3] = thor::game::P32_2_ADDR_144D0_STATE;
            c.r[1] = 3u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            st8(c.r[3], 3u);
            c.pc = c.pr;
            return true;
        }
        case 0x06017568u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            st16(c.r[14] + thor::game::P32_2_OFF_ENT_X_16, ld16(c.r[5] + 6u));
            st16(c.r[14] + thor::game::P32_2_OFF_ENT_Y_20, ld16(c.r[5] + 8u));
            const int16_t z_val = static_cast<int16_t>(ld16(c.r[5] + 10u));
            c.t = (z_val >= 0);
            if (!c.t) {
                c.r[2] = thor::game::P32_2_FN_17568_CALC_Z;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06017582u, thor::game::P32_2_FN_17568_CALC_Z);
                const uint32_t z_fixed = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(c.r[0]))) << 16;
                st32(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24, z_fixed);
            } else {
                st32(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24, 0u);
                st16(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24, static_cast<uint16_t>(z_val));
            }
            st16(c.r[14] + thor::game::P32_2_OFF_ENT_Z_SHADOW_42,
                 ld16(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24));
            c.r[3] = thor::game::P32_2_FN_17568_FINAL;
            c.r[4] = c.r[14];
            native_jsr(c, 0x060175A0u, thor::game::P32_2_FN_17568_FINAL);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 0u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A904u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[0] = thor::game::P32_2_OFF_ENT_CB_A8;
            st16(c.r[15], c.r[5]);
            c.r[5] = thor::game::P32_2_ADDR_1A904_CB;
            st32(c.r[0] + c.r[4], c.r[5]);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[15]))));
            c.r[3] = thor::game::P32_2_FN_1A904_INNER;
            native_jsr(c, 0x0601A918u, thor::game::P32_2_FN_1A904_INNER);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601C638u: {
            // Sentinel-terminated array of 6-byte entries; step each non-negative i16 toward r5.
            const int16_t target = static_cast<int16_t>(c.r[5]);
            for (;;) {
                const int16_t cur = static_cast<int16_t>(ld16(c.r[4]));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(cur));
                if (cur < 0) {
                    c.t = false;
                    c.pc = c.pr;
                    return true;
                }
                c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(target));
                bool wrote = false;
                const int16_t next = thor::game::p32_2_step_entry_i16(cur, target, wrote);
                if (wrote) {
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(next));
                    st16(c.r[4], static_cast<uint16_t>(next));
                }
                c.r[4] += thor::game::P32_2_STRIDE_1C638_ENTRY;
            }
        }
        case 0x0601ECA2u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P32_2_FN_COMMON_MODE0;
                c.t = true;
                native_tail_jmp(c, thor::game::P32_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                c.r[5] = 0u;
                c.r[2] = thor::game::P32_2_FN_MODE1_SPAWN;
                c.r[7] = 0x1B8u;
                c.r[6] = 0x200u;
                c.r[4] = 3u;
                native_jsr(c, 0x0601ECF0u, thor::game::P32_2_FN_MODE1_SPAWN);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601EEA8u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P32_2_FN_COMMON_MODE0;
                c.t = true;
                native_tail_jmp(c, thor::game::P32_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                c.r[5] = 0x1Cu;
                c.r[2] = thor::game::P32_2_FN_MODE1_SPAWN;
                c.r[7] = 0x248u;
                c.r[6] = 0x100u;
                c.r[4] = 3u;
                native_jsr(c, 0x0601EEEEu, thor::game::P32_2_FN_MODE1_SPAWN);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
