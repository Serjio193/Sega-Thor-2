/// @file standalone_0th2_p32_35_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 9 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p34_0th2_1.hpp"
#include "thor/game/p34_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s9(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06029800u: {
            // Two-pass target acquisition across 2 player/ally slots.
            const uint32_t actor = c.r[4];
            const uint32_t target_out = actor + 0xD4u;

            uint32_t cand = thor::game::P34_1_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P34_1_PLAYER_SCAN_COUNT; ++i) {
                c.r[5] = cand;
                c.r[4] = actor;
                call(c, 0x0602981Au, 0x06029954u);
                if (c.r[0] != 0u) {
                    m.st32(target_out, cand);
                    c.r[4] = actor;
                    call(c, 0x06029824u, 0x0602992Cu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
                cand += thor::game::P34_1_ACTOR_STRIDE;
            }

            cand = thor::game::P34_1_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P34_1_PLAYER_SCAN_COUNT; ++i) {
                c.r[5] = cand;
                c.r[4] = actor;
                call(c, 0x0602983Cu, 0x060299C0u);
                if (c.r[0] != 0u) {
                    m.st32(target_out, cand);
                    c.r[4] = actor;
                    call(c, 0x06029846u, 0x0602992Cu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
                cand += thor::game::P34_1_ACTOR_STRIDE;
            }

            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A17Cu: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[3] = P34_2_FN_A17C_STEP1;
            c.r[15] -= 4u;
            call(c, 0x0600A188u, c.r[3]);
            c.r[14] = c.r[0];
            c.t = (static_cast<int32_t>(c.r[14]) >= 0);
            if (!c.t) {
                c.r[4] = 6u;
                call(c, 0x0600A192u, P34_2_FN_A17C_ERR);
            }
            c.r[2] = P34_2_FN_A17C_STEP2;
            c.r[4] = c.r[14];
            call(c, 0x0600A198u, c.r[2]);
            m.st32(c.r[15], c.r[0]);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[4] = 7u;
                call(c, 0x0600A1A2u, P34_2_FN_A17C_ERR);
            }
            c.r[0] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06011C18u: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[0] = P34_2_OFF_ENT_TYPE_52;
            c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[0] = sx16(m.ld16(c.r[0] + c.r[14]));
            c.t = (c.r[0] == 0x20u);
            if (c.t) {
                c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
                c.t = ((c.r[0] & 0x4u) == 0u);
                if (!c.t) {
                    c.r[13] = P34_2_ADDR_11C18_OBJ_CTX;
                    c.r[3] = 0xEu;
                    c.r[2] = P34_2_ADDR_11C18_TBL_A;
                    c.r[0] = P34_2_OFF_ENT_BYTE_5C;
                    c.r[1] = P34_2_ADDR_11C18_TBL_B;
                    c.r[5] = c.r[13];
                    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
                    c.r[7] = sx8(m.ld8(c.r[0] + c.r[14]));
                    c.t = ((c.r[7] >> 31) != 0u);
                    c.r[7] <<= 1u;
                    m.st32(c.r[15] + 4u, c.r[7]);
                    c.r[6] = m.ld32(c.r[15] + 4u);
                    c.r[7] += c.r[2];
                    c.r[6] += c.r[1];
                    c.r[4] = c.r[14];
                    call(c, 0x06011C4Eu, P34_2_FN_11C18_SETUP);
                    c.r[15] += 4u;
                    c.r[2] = 0xFFFE0000u;
                    c.r[0] = P34_2_OFF_ENT_SUB_D4;
                    m.st32(c.r[0] + c.r[13], c.r[2]);
                }
            }
            c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = P34_2_FN_11C18_TAIL;
                c.r[6] = 7u;
                c.r[5] = c.r[6];
                c.r[4] = c.r[14];
                c.r[15] += 4u;
                c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
                c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
                c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
                tail(c, P34_2_FN_11C18_TAIL);
                return true;
            }
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601B792u: {
            c.r[0] = c.r[6];
            c.r[2] = P34_2_FN_1B792_COS;
            c.r[3] = 0u;
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
            c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
            c.r[13] = c.r[4];
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[15] -= 4u; m.st32(c.r[15], c.macl);
            c.r[15] -= 12u;
            c.r[14] = c.r[15] + 8u;
            m.st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[0]));
            m.st16(c.r[15], static_cast<uint16_t>(c.r[7]));
            m.st32(c.r[14], c.r[3]);
            m.st16(c.r[14], static_cast<uint16_t>(c.r[5]));
            c.r[4] = m.ld32(c.r[14]);
            call(c, 0x0601B7B6u, c.r[2]);
            c.r[3] = sx16(m.ld16(c.r[15]));
            c.macl = c.r[0] * c.r[3];
            c.r[3] = P34_2_FN_1B792_SIN;
            c.r[0] = c.macl;
            m.st32(c.r[13] + 8u, c.r[0]);
            c.r[4] = m.ld32(c.r[14]);
            call(c, 0x0601B7C4u, c.r[3]);
            c.r[12] = sx16(m.ld16(c.r[15]));
            c.macl = c.r[0] * c.r[12];
            c.r[0] = sx16(m.ld16(c.r[15] + 4u));
            c.r[12] = c.macl >> 16u;
            c.r[3] = P34_2_FN_1B792_SIN;
            m.st16(c.r[14], static_cast<uint16_t>(c.r[0]));
            c.r[4] = m.ld32(c.r[14]);
            call(c, 0x0601B7D6u, c.r[3]);
            c.r[2] = sx16(c.r[12]);
            c.r[3] = P34_2_FN_1B792_COS;
            c.macl = c.r[0] * c.r[2];
            c.r[0] = c.macl;
            m.st32(c.r[13], c.r[0]);
            c.r[4] = m.ld32(c.r[14]);
            call(c, 0x0601B7E4u, c.r[3]);
            c.r[12] = sx16(c.r[12]);
            c.macl = c.r[0] * c.r[12];
            c.r[0] = c.macl;
            m.st32(c.r[13] + 4u, c.r[0]);
            c.r[15] += 12u;
            c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E572u: {
            c.r[0] = c.r[4];
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[3] = P34_2_FN_MODE0_COMMON;
                c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
                tail(c, P34_2_FN_MODE0_COMMON);
                return true;
            }
            c.t = (c.r[0] == 1u);
            if (c.t) {
                c.r[2] = P34_2_FN_MODE1_COMMON;
                call(c, 0x0601E592u, c.r[2]);
                c.r[0] = sx8(c.r[0]);
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x228u;
                    c.r[6] = 0xD0u;
                    c.r[3] = P34_2_FN_MODE1_SPAWN;
                    c.r[5] = c.r[6] + 80u;
                    c.r[4] = 3u;
                    call(c, 0x0601E5A6u, c.r[3]);
                    c.r[0] = sx8(c.r[0]);
                    c.t = (c.r[0] == 0u);
                    if (c.t) {
                        c.r[7] = 0x140u;
                        c.r[6] = c.r[7] - 112u;
                        c.r[5] = 0x130u;
                        c.r[3] = P34_2_FN_MODE1_SPAWN;
                        c.r[4] = 4u;
                        call(c, 0x0601E5BAu, c.r[3]);
                        c.r[0] = sx8(c.r[0]);
                        c.t = (c.r[0] == 0u);
                    }
                }
            } else {
                c.t = (c.r[0] == 2u);
            }
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EF58u: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[0] = c.r[4];
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[3] = P34_2_FN_MODE0_COMMON;
                c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
                tail(c, P34_2_FN_MODE0_COMMON);
                return true;
            }
            c.t = (c.r[0] == 1u);
            if (c.t) {
                c.r[4] = 3u;
                c.r[2] = P34_2_FN_MODE1_SPAWN;
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x204u;
                c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
                tail(c, P34_2_FN_MODE1_SPAWN);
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
                    c.r[0] = sx16(m.ld16(c.r[4]));
                    c.t = (c.r[0] == 0x32u);
                    if (c.t) {
                        c.r[0] = P34_2_OFF_ENT_BYTE_1E;
                        c.r[2] = sx8(m.ld8(c.r[0] + c.r[4]));
                        c.t = (c.r[2] == 0u);
                        if (c.t) {
                            c.r[0] = P34_2_OFF_ENT_WORD_72;
                            c.r[3] = sx16(m.ld16(c.r[0] + c.r[4]));
                            c.t = (c.r[3] == 0u);
                            if (!c.t) {
                                m.st32(c.r[7], c.r[4]);
                                m.st16(c.r[14], static_cast<uint16_t>(c.r[6]));
                                c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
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
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06023BA0u: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[14] = P34_2_ADDR_PLAYER_ENT;
            c.r[15] -= 4u;
            c.r[3] = c.r[14] + P34_2_OFF_ENT_SUB_D4;
            m.st32(c.r[15], c.r[3]);
            c.r[3] = P34_2_FN_23BA0_STEP;
            c.r[4] = c.r[14];
            call(c, 0x06023BB4u, c.r[3]);
            c.r[4] = 0x100u;
            c.r[2] = P34_2_ADDR_23BA0_CLEAR_BYTE;
            m.st16(P34_2_OFF_ENT_WORD_58 + c.r[14], static_cast<uint16_t>(c.r[4]));
            c.r[0] = P34_2_OFF_ENT_WORD_5A;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[4]));
            c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_07));
            c.r[0] &= 0xB6u;
            m.st8(c.r[14] + P34_2_OFF_ENT_FLAGS_07, static_cast<uint8_t>(c.r[0]));
            c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_06));
            c.r[0] &= 0xBFu;
            m.st8(c.r[14] + P34_2_OFF_ENT_FLAGS_06, static_cast<uint8_t>(c.r[0]));
            c.r[3] = m.ld32(c.r[15]);
            c.r[0] = 0x1Eu;
            m.st16(c.r[3] + 16u, static_cast<uint16_t>(c.r[0]));
            c.r[3] = 0u;
            m.st8(c.r[2], 0u);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06024E18u: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = P34_2_FN_ENT_COMMON_TICK;
                call(c, 0x06024E2Au, c.r[3]);
                c.r[2] = 1u;
                c.r[3] = 0u;
                m.st16(P34_2_OFF_ENT_TIMER_7E + c.r[14], static_cast<uint16_t>(c.r[2]));
                m.st16(P34_2_OFF_ENT_STATE_4C + c.r[14], static_cast<uint16_t>(c.r[3]));
                c.r[2] = 0x5Au;
                c.r[0] = P34_2_OFF_ENT_TIMER_80;
                m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
            }
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
