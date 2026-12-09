#pragma once

/// @file oth2_native_game_p34_2.hpp
/// @brief Direct-call native overrides for 12 0TH2 functions (Batch P34 Packet-2).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p34_0th2_2.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P34 Packet-2 native overrides by guest PC address.
inline bool handle_p34_2_game_func(SH2Context& c, uint32_t addr) {
    using namespace thor::game;
    auto sx8 = [](uint32_t v) -> uint32_t { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v))); };
    auto sx16 = [](uint32_t v) -> uint32_t { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v))); };

    switch (addr) {
        case 0x002EAB5Cu: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[3] = c.r[4] & 0xFFu;
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[2] = 3u;
            c.r[14] = P34_2_ADDR_2EAB5C_STR_BUF;
            c.r[15] -= 36u;
            c.r[5] = c.r[14] + 10u;
            c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[2]));
            if (!c.t) {
                c.r[3] = P34_2_ADDR_2EAB5C_VTABLE_PTR;
                c.r[7] = c.r[15];
                c.r[4] += 48u;
                c.r[6] = 1u;
                st8(c.r[5], static_cast<uint8_t>(c.r[4]));
                c.r[5] = c.r[14];
                c.r[0] = ld32(ld32(c.r[3]) + 28u);
                c.r[4] = 0u;
                native_jsr(c, 0x002EAB84u, c.r[0]);
            } else {
                c.r[3] = P34_2_ADDR_2EAB5C_FLAG;
                c.r[0] = sx8(ld8(c.r[3]));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[0] = 0u;
                } else {
                    c.r[1] = P34_2_ADDR_2EAB5C_VTABLE_PTR;
                    c.r[7] = c.r[15];
                    c.r[4] += 45u;
                    c.r[6] = 1u;
                    st8(c.r[5], static_cast<uint8_t>(c.r[4]));
                    c.r[5] = c.r[14];
                    c.r[0] = ld32(ld32(c.r[1]) + 28u);
                    c.r[4] = c.r[6];
                    native_jsr(c, 0x002EABA8u, c.r[0]);
                }
            }
            c.r[15] += 36u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A17Cu: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[3] = P34_2_FN_A17C_STEP1;
            c.r[15] -= 4u;
            native_jsr(c, 0x0600A188u, c.r[3]);
            c.r[14] = c.r[0];
            c.t = (static_cast<int32_t>(c.r[14]) >= 0);
            if (!c.t) {
                c.r[4] = 6u;
                native_jsr(c, 0x0600A192u, P34_2_FN_A17C_ERR);
            }
            c.r[2] = P34_2_FN_A17C_STEP2;
            c.r[4] = c.r[14];
            native_jsr(c, 0x0600A198u, c.r[2]);
            st32(c.r[15], c.r[0]);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[4] = 7u;
                native_jsr(c, 0x0600A1A2u, P34_2_FN_A17C_ERR);
            }
            c.r[0] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06011C18u: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[0] = P34_2_OFF_ENT_TYPE_52;
            c.r[15] -= 4u; st32(c.r[15], c.r[13]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[0] = sx16(ld16(c.r[0] + c.r[14]));
            c.t = (c.r[0] == 0x20u);
            if (c.t) {
                c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
                c.t = ((c.r[0] & 0x4u) == 0u);
                if (!c.t) {
                    c.r[13] = P34_2_ADDR_11C18_OBJ_CTX;
                    c.r[3] = 0xEu;
                    c.r[2] = P34_2_ADDR_11C18_TBL_A;
                    c.r[0] = P34_2_OFF_ENT_BYTE_5C;
                    c.r[1] = P34_2_ADDR_11C18_TBL_B;
                    c.r[5] = c.r[13];
                    c.r[15] -= 4u; st32(c.r[15], c.r[3]);
                    c.r[7] = sx8(ld8(c.r[0] + c.r[14]));
                    c.t = ((c.r[7] >> 31) != 0u);
                    c.r[7] <<= 1u;
                    st32(c.r[15] + 4u, c.r[7]);
                    c.r[6] = ld32(c.r[15] + 4u);
                    c.r[7] += c.r[2];
                    c.r[6] += c.r[1];
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x06011C4Eu, P34_2_FN_11C18_SETUP);
                    c.r[15] += 4u;
                    c.r[2] = 0xFFFE0000u;
                    c.r[0] = P34_2_OFF_ENT_SUB_D4;
                    st32(c.r[0] + c.r[13], c.r[2]);
                }
            }
            c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = P34_2_FN_11C18_TAIL;
                c.r[6] = 7u;
                c.r[5] = c.r[6];
                c.r[4] = c.r[14];
                c.r[15] += 4u;
                c.pr = ld32(c.r[15]); c.r[15] += 4u;
                c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
                c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
                native_tail_jmp(c, P34_2_FN_11C18_TAIL);
                return true;
            }
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601B792u: {
            c.r[0] = c.r[6];
            c.r[2] = P34_2_FN_1B792_COS;
            c.r[3] = 0u;
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; st32(c.r[15], c.r[13]);
            c.r[15] -= 4u; st32(c.r[15], c.r[12]);
            c.r[13] = c.r[4];
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[15] -= 4u; st32(c.r[15], c.macl);
            c.r[15] -= 12u;
            c.r[14] = c.r[15] + 8u;
            st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[0]));
            st16(c.r[15], static_cast<uint16_t>(c.r[7]));
            st32(c.r[14], c.r[3]);
            st16(c.r[14], static_cast<uint16_t>(c.r[5]));
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x0601B7B6u, c.r[2]);
            c.r[3] = sx16(ld16(c.r[15]));
            c.macl = c.r[0] * c.r[3];
            c.r[3] = P34_2_FN_1B792_SIN;
            c.r[0] = c.macl;
            st32(c.r[13] + 8u, c.r[0]);
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x0601B7C4u, c.r[3]);
            c.r[12] = sx16(ld16(c.r[15]));
            c.macl = c.r[0] * c.r[12];
            c.r[0] = sx16(ld16(c.r[15] + 4u));
            c.r[12] = c.macl >> 16u;
            c.r[3] = P34_2_FN_1B792_SIN;
            st16(c.r[14], static_cast<uint16_t>(c.r[0]));
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x0601B7D6u, c.r[3]);
            c.r[2] = sx16(c.r[12]);
            c.r[3] = P34_2_FN_1B792_COS;
            c.macl = c.r[0] * c.r[2];
            c.r[0] = c.macl;
            st32(c.r[13], c.r[0]);
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x0601B7E4u, c.r[3]);
            c.r[12] = sx16(c.r[12]);
            c.macl = c.r[0] * c.r[12];
            c.r[0] = c.macl;
            st32(c.r[13] + 4u, c.r[0]);
            c.r[15] += 12u;
            c.macl = ld32(c.r[15]); c.r[15] += 4u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E572u: {
            c.r[0] = c.r[4];
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[3] = P34_2_FN_MODE0_COMMON;
                c.pr = ld32(c.r[15]); c.r[15] += 4u;
                native_tail_jmp(c, P34_2_FN_MODE0_COMMON);
                return true;
            }
            c.t = (c.r[0] == 1u);
            if (c.t) {
                c.r[2] = P34_2_FN_MODE1_COMMON;
                native_jsr(c, 0x0601E592u, c.r[2]);
                c.r[0] = sx8(c.r[0]);
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x228u;
                    c.r[6] = 0xD0u;
                    c.r[3] = P34_2_FN_MODE1_SPAWN;
                    c.r[5] = c.r[6] + 80u;
                    c.r[4] = 3u;
                    native_jsr(c, 0x0601E5A6u, c.r[3]);
                    c.r[0] = sx8(c.r[0]);
                    c.t = (c.r[0] == 0u);
                    if (c.t) {
                        c.r[7] = 0x140u;
                        c.r[6] = c.r[7] - 112u;
                        c.r[5] = 0x130u;
                        c.r[3] = P34_2_FN_MODE1_SPAWN;
                        c.r[4] = 4u;
                        native_jsr(c, 0x0601E5BAu, c.r[3]);
                        c.r[0] = sx8(c.r[0]);
                        c.t = (c.r[0] == 0u);
                    }
                }
            } else {
                c.t = (c.r[0] == 2u);
            }
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EF58u: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[0] = c.r[4];
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[3] = P34_2_FN_MODE0_COMMON;
                c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
                native_tail_jmp(c, P34_2_FN_MODE0_COMMON);
                return true;
            }
            c.t = (c.r[0] == 1u);
            if (c.t) {
                c.r[4] = 3u;
                c.r[2] = P34_2_FN_MODE1_SPAWN;
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x204u;
                c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
                native_tail_jmp(c, P34_2_FN_MODE1_SPAWN);
                return true;
            }
            c.t = (c.r[0] == 2u);
            if (c.t) {
                c.r[4] = P34_2_ADDR_1EF58_ENT_BASE;
                c.r[6] = 0x78u;
                c.r[14] = P34_2_ADDR_1EF58_OUT_TAG;
                c.r[5] = P34_2_ENT_SCAN_COUNT;
                c.r[7] = P34_2_ADDR_1EF58_OUT_PTR;
                // Bounded 43-slot entity table scan.
                do {
                    c.r[0] = sx16(ld16(c.r[4]));
                    c.t = (c.r[0] == 0x32u);
                    if (c.t) {
                        c.r[0] = P34_2_OFF_ENT_BYTE_1E;
                        c.r[2] = sx8(ld8(c.r[0] + c.r[4]));
                        c.t = (c.r[2] == 0u);
                        if (c.t) {
                            c.r[0] = P34_2_OFF_ENT_WORD_72;
                            c.r[3] = sx16(ld16(c.r[0] + c.r[4]));
                            c.t = (c.r[3] == 0u);
                            if (!c.t) {
                                st32(c.r[7], c.r[4]);
                                st16(c.r[14], static_cast<uint16_t>(c.r[6]));
                                c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
                                c.pc = c.pr;
                                return true;
                            }
                        }
                    }
                    c.r[3] = P34_2_ENT_STRIDE;
                    c.r[5] -= 1u;
                    c.t = (static_cast<int32_t>(c.r[5]) > 0);
                    c.r[4] += c.r[3];
                } while (c.t);
            }
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06023BA0u: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[14] = P34_2_ADDR_PLAYER_ENT;
            c.r[15] -= 4u;
            c.r[3] = c.r[14] + P34_2_OFF_ENT_SUB_D4;
            st32(c.r[15], c.r[3]);
            c.r[3] = P34_2_FN_23BA0_STEP;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06023BB4u, c.r[3]);
            c.r[4] = 0x100u;
            c.r[2] = P34_2_ADDR_23BA0_CLEAR_BYTE;
            st16(P34_2_OFF_ENT_WORD_58 + c.r[14], static_cast<uint16_t>(c.r[4]));
            c.r[0] = P34_2_OFF_ENT_WORD_5A;
            st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[4]));
            c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_07));
            c.r[0] &= 0xB6u;
            st8(c.r[14] + P34_2_OFF_ENT_FLAGS_07, static_cast<uint8_t>(c.r[0]));
            c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_06));
            c.r[0] &= 0xBFu;
            st8(c.r[14] + P34_2_OFF_ENT_FLAGS_06, static_cast<uint8_t>(c.r[0]));
            c.r[3] = ld32(c.r[15]);
            c.r[0] = 0x1Eu;
            st16(c.r[3] + 16u, static_cast<uint16_t>(c.r[0]));
            c.r[3] = 0u;
            st8(c.r[2], 0u);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06024E18u: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = P34_2_FN_ENT_COMMON_TICK;
                native_jsr(c, 0x06024E2Au, c.r[3]);
                c.r[2] = 1u;
                c.r[3] = 0u;
                st16(P34_2_OFF_ENT_TIMER_7E + c.r[14], static_cast<uint16_t>(c.r[2]));
                st16(P34_2_OFF_ENT_STATE_4C + c.r[14], static_cast<uint16_t>(c.r[3]));
                c.r[2] = 0x5Au;
                c.r[0] = P34_2_OFF_ENT_TIMER_80;
                st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
            }
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026608u: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[3] = P34_2_FN_26608_DIST;
            c.r[15] -= 4u; st32(c.r[15], c.r[13]);
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[13] = P34_2_ADDR_PLAYER_ENT;
            c.r[7] = sx16(ld16(c.r[14] + P34_2_OFF_ENT_Z_14));
            c.r[6] = sx16(ld16(c.r[14] + P34_2_OFF_ENT_X_10));
            c.r[5] = sx16(ld16(c.r[13] + P34_2_OFF_ENT_Z_14));
            c.r[0] = sx16(ld16(c.r[13] + P34_2_OFF_ENT_X_10));
            c.r[4] = c.r[0];
            native_jsr(c, 0x06026626u, c.r[3]);
            c.r[5] = c.r[0];
            c.r[2] = 0xF0u;
            c.r[4] = sx16(c.r[5]);
            c.t = (static_cast<int32_t>(c.r[4]) > static_cast<int32_t>(c.r[2]));
            if (c.t) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x06026634u, P34_2_FN_26608_FAR);
                c.r[0] = 1u;
            } else {
                c.r[3] = 0x40u;
                c.t = (static_cast<int32_t>(c.r[4]) > static_cast<int32_t>(c.r[3]));
                if (c.t) {
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x06026642u, P34_2_FN_26608_MID);
                    c.r[0] = 1u;
                } else {
                    c.r[0] = 0u;
                }
            }
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060271FEu: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            c.r[3] = c.r[14] + P34_2_OFF_ENT_SUB_D4;
            st32(c.r[15], c.r[3]);
            c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = P34_2_FN_ENT_COMMON_TICK;
                native_jsr(c, 0x06027218u, c.r[3]);
                c.r[2] = ld32(c.r[15]);
                c.r[4] = c.r[14];
                c.r[0] = sx16(ld16(c.r[2] + 12u));
                c.r[3] = c.r[0];
                c.r[0] = P34_2_OFF_ENT_BYTE_5C;
                st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
                c.r[15] += 4u;
                c.pr = ld32(c.r[15]); c.r[15] += 4u;
                c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
                native_tail_jmp(c, P34_2_FN_271FE_TAIL);
                return true;
            }
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060288A6u: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[3] = P34_2_FN_288A6_UPDATE;
            c.r[5] = 0u;
            native_jsr(c, 0x060288B2u, c.r[3]);
            c.r[0] = sx16(ld16(P34_2_OFF_ENT_TYPE_52 + c.r[14]));
            c.t = (c.r[0] == 0x10u);
            if (c.t) {
                c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
                c.t = ((c.r[0] & 0x4u) == 0u);
                if (!c.t) {
                    c.r[3] = P34_2_FN_288A6_ACTION;
                    c.r[6] = 0x20u;
                    c.r[5] = 0x30u;
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x060288CAu, c.r[3]);
                }
            }
            c.r[6] = 1u;
            c.r[0] = sx8(ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & c.r[6]) == 0u);
            if (!c.t) {
                c.r[5] = 0x3Cu;
                c.r[4] = c.r[14];
                c.r[3] = 0u;
                st16(P34_2_OFF_ENT_TIMER_7E + c.r[4], static_cast<uint16_t>(c.r[6]));
                st16(P34_2_OFF_ENT_STATE_4C + c.r[4], static_cast<uint16_t>(c.r[3]));
                c.r[0] = P34_2_OFF_ENT_TIMER_80;
                st16(c.r[0] + c.r[4], static_cast<uint16_t>(c.r[5]));
            }
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602988Eu: {
            c.r[15] -= 4u; st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[3] = P34_2_FN_2988E_RNG;
            st16(c.r[15], static_cast<uint16_t>(c.r[5]));
            c.r[14] = c.r[4];
            native_jsr(c, 0x0602989Cu, c.r[3]);
            c.r[0] &= 0x3u;
            c.t = true;
            const uint16_t state = p34_2_rng_state_for_2988e(c.r[0]);
            if (c.r[0] == 2u) {
                c.r[1] = state;
            } else {
                c.r[2] = state;
            }
            c.r[0] = P34_2_OFF_ENT_STATE_4C;
            st16(c.r[0] + c.r[14], state);
            c.r[1] = 0u;
            c.r[0] = P34_2_OFF_ENT_TIMER_7E;
            st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[1]));
            c.r[3] = sx16(ld16(c.r[15]));
            c.r[0] = P34_2_OFF_ENT_TIMER_80;
            st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
