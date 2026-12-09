/// @file standalone_0th2_p36_39_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 10 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p37_0th2_4.hpp"
#include "thor/game/p37_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s10(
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
        case 0x0603A4BEu: {
            // Set actor flags on negative timer, else check 0x06038008 and tail-call 0x0601BF98.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                m.st8(actor + 6u, static_cast<uint8_t>(m.ld8(actor + 6u) | 0x40u));
                m.st8(actor + 5u, static_cast<uint8_t>(m.ld8(actor + 5u) | 0x8u));
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            c.r[5] = 0x3Cu;
            c.r[6] = 0xB4u;
            call(c, 0x0603A4EAu, 0x06038008u);
            if (c.r[0] != 0u) {
                c.r[4] = actor;
                c.r[5] = 0x1Au;
                c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_B;
                tail(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603B232u: {
            // Compute facing/elevation and tail-call 0x0601B6E2 when target bit 1 is clear.
            const uint32_t primary = c.r[4];
            const uint32_t target = c.r[5];
            if ((m.ld8(target + 0x64u) & 2u) != 0u) {
                c.pc = c.pr;
                return true;
            }
            const uint32_t ext = primary + thor::game::P37_4_ACTOR_EXT_OFFSET;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(ext + 4u))));
            call(c, 0x0603B256u, 0x0601B348u);
            const int32_t dir = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));

            c.r[4] = static_cast<uint32_t>(dir);
            call(c, 0x0603B260u, 0x0601B18Cu);
            m.st8(target + 0x65u, static_cast<uint8_t>(c.r[0]));

            c.r[4] = 0xE000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(primary + 0x6Cu))));
            call(c, 0x0603B272u, 0x06004076u);

            c.r[6] = c.r[0];
            c.r[5] = static_cast<uint32_t>(dir);
            c.r[4] = target;
            tail(c, 0x0601B6E2u);
            return true;
        }
        case 0x0603BE6Eu: {
            // Play SFX 18 and clear/set flags on negative timer, else tail-call 0x0601BF98.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 0x12u;
                call(c, 0x0603BE84u, 0x0600B1E6u);
                m.st8(actor + 0x5Fu, 0u);
                m.st8(actor + 7u, static_cast<uint8_t>((m.ld8(actor + 7u) & 0xFEu) | 0x14u));
            } else if ((m.ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 0xAu;
                c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_C;
                tail(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603C312u: {
            // Update actor+0x80 state: reset and call 0x0603C228 when < 0, else advance Z and tick.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                if (static_cast<int16_t>(m.ld16(actor + 0x4Cu)) != 0) {
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    call(c, 0x0603C336u, 0x0600B1E6u);
                }
                m.st32(ext, m.ld32(ext) & 0xFFFBFFFEu);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x9u));
                m.st32(actor + 48u, 0u);
                c.r[4] = actor;
                c.r[5] = 0xDA00u;
                call(c, 0x0603C34Eu, 0x0603C228u);
                m.st16(actor + 0x80u, 0x6Cu);
            } else {
                if (static_cast<int16_t>(m.ld16(actor + 0x52u)) == 0 &&
                    (m.ld8(actor + 5u) & 4u) != 0u) {
                    c.r[4] = actor;
                    c.r[5] = 0x24u;
                    c.r[6] = 0x20u;
                    call(c, 0x0603C370u, 0x06013924u);
                }
                m.st32(actor + 52u, m.ld32(actor + 52u) + m.ld32(ext + 16u));
                const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
                m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
                if (timer <= 0) {
                    m.st32(ext, m.ld32(ext) | 0x3u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601B6E2u: {
            const uint32_t out_ptr = c.r[4] + 64u;
            const uint32_t r5_orig = c.r[5];
            const uint32_t r6_orig = c.r[6];
            // Big-endian m.st32(0) + m.st16(r5) produces ((r5 & 0xFFFF) << 16).
            const uint32_t angle_q16 = (r5_orig & 0xFFFFu) << 16;

            c.r[4] = angle_q16;
            call(c, 0x0601B73Cu, 0x06077988u);
            const int32_t val0 = thor::game::p37_5_scale_trig_q8(c.r[0], r6_orig);
            m.st32(out_ptr, static_cast<uint32_t>(val0));

            c.r[4] = angle_q16;
            call(c, 0x0601B760u, 0x06077948u);
            const int32_t val1 = thor::game::p37_5_scale_trig_q8(c.r[0], r6_orig);
            c.r[0] = 0xC8u;
            c.r[1] = static_cast<uint32_t>(val1);
            call(c, 0x0601B77Cu, 0x0606DD04u);

            c.r[0] = c.r[0] * 0xADu;
            m.st32(out_ptr + 4u, c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x0602B75Cu: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            c.r[4] = actor;
            call(c, 0x0602B780u, 0x060182CAu);
            m.st16(ext + 10u, c.r[0]);

            uint32_t pair_ptr = thor::game::P37_5_kAddrActorPairBase_06088D14;
            for (int i = 0; i < 2; ++i) {
                c.r[4] = pair_ptr;
                call(c, 0x0602B78Cu, 0x060193A6u);
                if (c.r[0] != 0u) {
                    bool matched = (m.ld32(pair_ptr + 0xC8u) == actor);
                    if (!matched) {
                        c.r[4] = actor;
                        c.r[5] = pair_ptr;
                        c.r[6] = 0x90u;
                        call(c, 0x0602B7A2u, 0x06019492u);
                        matched = (c.r[0] != 0u);
                    }
                    if (matched) {
                        m.st16(actor + 0x7Eu, 17u);
                        m.st16(actor + 0x4Cu, 17u);
                        const uint8_t b61 = static_cast<uint8_t>(m.ld8(actor + 0x61u));
                        m.st16(actor + 0x80u, static_cast<uint32_t>(static_cast<int32_t>(thor::game::p37_5_calc_anim_timer(b61))));
                        c.r[0] = 1u;
                        c.pc = c.pr;
                        return true;
                    }
                }
                pair_ptr += thor::game::P37_5_kActorPairStride_114;
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x060376AEu: {
            const uint32_t actor = c.r[4];
            const int16_t w80 = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (w80 < 0) {
                c.r[4] = actor;
                c.r[5] = 29u;
                call(c, 0x060376C4u, 0x06035F96u);
                const int16_t w5a = static_cast<int16_t>(m.ld16(actor + 0x5Au));
                m.st16(actor + 0x5Au, static_cast<uint32_t>(w5a >> 1));
                const int16_t w6c = static_cast<int16_t>(m.ld16(actor + 0x6Cu));
                m.st16(actor + 0x6Cu, static_cast<uint32_t>(w6c >> 2));
                c.pc = c.pr;
                return true;
            }
            const int8_t b5 = static_cast<int8_t>(m.ld8(actor + 5u));
            if ((b5 & 1) != 0) {
                c.r[4] = actor;
                c.r[5] = 1u;
                tail(c, 0x0601A7C0u);
                return true;
            }
            c.r[4] = actor;
            c.r[5] = 2u;
            c.r[6] = thor::game::P37_5_kAddrCallback_06064E48;
            m.st32(actor + 52u, m.ld32(actor + 52u) + 0x6000u);
            tail(c, 0x0600E384u);
            return true;
        }
        case 0x06037F8Cu: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            c.r[4] = thor::game::P37_5_kFixedScaleA_00400000;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 6u))));
            call(c, 0x06037FA6u, 0x06004076u);
            // m.st32(sp, r0); mov.w @sp, r8 reads big-endian upper 16 bits of r0.
            const int32_t threshold = static_cast<int16_t>(static_cast<uint16_t>(c.r[0] >> 16));

            c.r[4] = actor;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(actor + 92u))));
            call(c, 0x06037FB4u, 0x0601AF1Eu);
            if (threshold < static_cast<int32_t>(c.r[0])) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            c.r[5] = 10u;
            c.r[6] = thor::game::P37_5_kAddrSharedTag_0608585C;
            call(c, 0x06037FC6u, 0x0601BF98u);
            c.r[4] = thor::game::P37_5_kFixedScaleB_000C9000;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 6u))));
            call(c, 0x06037FD0u, 0x06004076u);
            m.st32(actor + 48u, c.r[0]);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06038814u: {
            const uint32_t saved_r4 = c.r[4];
            call(c, 0x06038824u, 0x06018BD4u);
            const uint32_t code = c.r[0];
            if (code == 0u || code == 1u || code == 5u || code == 6u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            uint32_t anim_id = c.r[13];
            uint32_t ret_val = c.r[14];
            (void)thor::game::p37_5_map_action_code(code, anim_id, ret_val);
            c.r[4] = saved_r4;
            c.r[5] = anim_id;
            c.r[6] = thor::game::P37_5_kAddrSharedTag_0608585C;
            call(c, 0x06038862u, 0x0601BF98u);
            c.r[0] = ret_val;
            c.pc = c.pr;
            return true;
        }
        case 0x06038C60u: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            const int16_t w80 = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (w80 < 0) {
                const uint32_t expected = 8u + (static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u);
                const int16_t w4c = static_cast<int16_t>(m.ld16(actor + 0x4Cu));
                if (static_cast<uint32_t>(static_cast<int32_t>(w4c)) != expected) {
                    c.r[4] = actor;
                    c.r[5] = expected;
                    call(c, 0x06038CA6u, 0x0600B1E6u);
                }
                m.st8(actor + 7u, static_cast<uint32_t>(static_cast<uint8_t>(m.ld8(actor + 7u)) | 0x18u));
                c.pc = c.pr;
                return true;
            }
            const int16_t next_w80 = static_cast<int16_t>(w80 - 1);
            m.st16(actor + 0x80u, static_cast<uint32_t>(static_cast<int32_t>(next_w80)));
            if (next_w80 > 0) {
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            c.r[5] = 8u;
            c.r[6] = thor::game::P37_5_kAddrSharedTag_0608585C;
            tail(c, 0x0601BF98u);
            return true;
        }
        case 0x06039FEEu: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            const int16_t w80 = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (w80 < 0) {
                c.r[4] = actor;
                c.r[5] = 48u + (static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u);
                call(c, 0x0603A022u, 0x0600B1E6u);
                m.st8(actor + 7u, static_cast<uint32_t>(static_cast<uint8_t>(m.ld8(actor + 7u)) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            if ((static_cast<uint8_t>(m.ld8(actor + 5u)) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 1u;
                tail(c, 0x0601A7C0u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603A546u: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            const int16_t w80 = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (w80 < 0) {
                c.r[4] = actor;
                c.r[5] = static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u;
                call(c, 0x0603A576u, 0x0600B1E6u);
                m.st8(actor + 7u, static_cast<uint32_t>(static_cast<uint8_t>(m.ld8(actor + 7u)) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            c.r[4] = 0u;
            call(c, 0x0603A584u, 0x060181B2u);
            if (c.r[0] != 0u) {
                m.st8(actor + 7u, static_cast<uint32_t>(static_cast<uint8_t>(m.ld8(actor + 7u)) & 0xFEu));
                c.r[4] = actor;
                c.r[5] = 1u;
                c.r[6] = thor::game::P37_5_kAddrSharedTag_0608585C;
                tail(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603B5C8u: {
            const uint32_t actor = c.r[4];
            const int16_t arg_r5 = static_cast<int16_t>(c.r[5]);
            const int16_t arg_r6 = static_cast<int16_t>(c.r[6]);
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg_r5));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 88u))));
            call(c, 0x0603B5E8u, 0x0600406Cu);
            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_r6));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 4u))));
            call(c, 0x0603B5F6u, 0x0601BBE8u);
            if (c.r[0] != 0u) {
                m.st32(ext + 8u, c.r[0]);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603BF16u: {
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                tail(c, 0x0601A994u);
                return true;
            }
            c.r[4] = actor;
            call(c, 0x0603BF34u, 0x0601A9D0u);
            if (c.r[0] != 0u) {
                c.r[4] = actor;
                c.r[5] = 1u;
                tail(c, 0x0601A7C0u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
