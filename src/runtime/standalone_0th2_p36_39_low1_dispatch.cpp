/// @file standalone_0th2_p36_39_low1_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 1 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p36_0th2_1.hpp"
#include "thor/game/p36_0th2_2.hpp"
#include "thor/game/p37_0th2_1.hpp"
#include "thor/game/p37_0th2_2.hpp"
#include "thor/game/p37_0th2_3.hpp"
#include "thor/game/p38_0th2_1.hpp"
#include "thor/game/p38_0th2_2.hpp"
#include "thor/game/p38_0th2_3.hpp"
#include "thor/game/p38_0th2_4.hpp"
#include "thor/game/p38_0th2_5.hpp"
#include "thor/game/p39_0th2_1.hpp"
#include "thor/game/p39_0th2_2.hpp"
#include "thor/game/p39_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_low1(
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
        case 0x002E3048u: {
            // Draw HUD/menu entry based on signed table byte at 0x060886F6 + (id - 16).
            const uint32_t id = c.r[4];
            int16_t arg_x = static_cast<int16_t>(c.r[5]);
            int16_t arg_y = static_cast<int16_t>(c.r[6]);
            const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(id)) - 16;
            const int8_t val = static_cast<int8_t>(
                m.ld8(thor::game::P36_1_ADDR_CHAR_TABLE + static_cast<uint32_t>(idx)));
            const uint8_t flag = thor::game::p36_1_table_flag_002E3048(val);

            if (val == 0) {
                c.r[0] = flag;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg_x));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg_y));
            c.r[6] = id;
            call(c, 0x002E3092u, 0x060052F6u);

            arg_y = static_cast<int16_t>(arg_y + 8);
            arg_x = static_cast<int16_t>(arg_x + 24);
            const int8_t val2 = static_cast<int8_t>(
                m.ld8(thor::game::P36_1_ADDR_CHAR_TABLE + static_cast<uint32_t>(idx)));

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(val2));
            c.r[5] = static_cast<uint32_t>(flag);
            call(c, 0x002E30C2u, 0x06009F7Cu);

            c.r[4] = c.r[0];
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg_x));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_y));
            call(c, 0x002E30CCu, 0x060051F6u);

            c.pc = c.pr;
            return true;
        }
        case 0x002EA39Cu: {
            // Verify save-block checksums after optional system-table preflight calls.
            const uint32_t vtable_a = m.ld32(thor::game::P36_2_ADDR_SYS_VTABLE_PTR);
            c.r[4] = 0u;
            c.r[5] = thor::game::P36_2_ADDR_SAVE_LABEL_BUF;
            c.r[6] = thor::game::P36_2_ADDR_SAVE_WORK_PTR;
            call(c, 0x002EA3ACu, m.ld32(vtable_a + 20u));
            c.r[4] = c.r[0];

            if (c.r[0] != 0u) {
                const int8_t dirty = static_cast<int8_t>(m.ld8(thor::game::P36_2_ADDR_SAVE_DIRTY_FLAG));
                if (dirty != 0) {
                    const uint32_t vtable_b = m.ld32(thor::game::P36_2_ADDR_SYS_VTABLE_PTR);
                    c.r[4] = 1u;
                    c.r[5] = thor::game::P36_2_ADDR_SAVE_LABEL_BUF;
                    c.r[6] = thor::game::P36_2_ADDR_SAVE_WORK_PTR;
                    call(c, 0x002EA3C8u, m.ld32(vtable_b + 20u));
                    c.r[4] = c.r[0];
                }
            }

            if (c.r[4] != 0u) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            uint32_t sum = 0u;
            uint32_t xor_acc = thor::game::P36_2_SAVE_XOR_SEED;
            uint32_t ptr = thor::game::P36_2_ADDR_SAVE_PAYLOAD;
            for (uint32_t i = 0; i < thor::game::P36_2_SAVE_WORD_COUNT; ++i) {
                const uint32_t w = m.ld32(ptr);
                ptr += 4u;
                sum += w;
                xor_acc ^= w;
            }

            const uint32_t exp_sum = m.ld32(thor::game::P36_2_ADDR_SAVE_WORK_PTR);
            const uint32_t exp_xor = m.ld32(thor::game::P36_2_ADDR_SAVE_XOR_CHECKSUM);
            if (sum == exp_sum && xor_acc == exp_xor) {
                c.r[0] = 0u;
                c.t = true;
            } else {
                c.r[0] = 1u;
                c.t = false;
            }
            c.pc = c.pr;
            return true;
        }

        case 0x002E7E60u: {
            // Count non-zero results of f_0601813A across char codes 5..123, then scale by 100/119.
            uint32_t count = 0u;
            for (uint32_t ch = 5u; ch <= 123u; ++ch) {
                c.r[4] = ch & 0xFFu;
                call(c, 0x002E7E7Cu, 0x0601813Au);
                if (c.r[0] != 0u) {
                    ++count;
                }
            }
            c.r[0] = 119u;
            c.r[1] = (count & 0xFFFFu) * 100u;
            call(c, 0x002E7ED6u, 0x0606DD04u);
            c.pc = c.pr;
            return true;
        }
        case 0x002E8A30u: {
            // Demo/input sequence step & SFX trigger.
            const uint32_t active = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(thor::game::P37_2_ADDR_DEMO_ACTIVE_FLAG))));
            const uint32_t step = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(thor::game::P37_2_ADDR_DEMO_STEP_IDX))));
            bool reset_step = (active != 0u);

            if (!reset_step) {
                const int16_t pad_a = static_cast<int16_t>(m.ld16(thor::game::P37_2_ADDR_PAD_STATE_A));
                if (pad_a == 0x00F0) {
                    reset_step = true;
                } else {
                    const int16_t pad_b = static_cast<int16_t>(m.ld16(thor::game::P37_2_ADDR_PAD_STATE_B));
                    if ((pad_b & 0x0800) == 0) {
                        reset_step = true;
                    } else {
                        const int16_t pad_c = static_cast<int16_t>(
                            static_cast<int16_t>(m.ld16(thor::game::P37_2_ADDR_PAD_STATE_C)) & ~0x0800);
                        if (pad_c == 0) {
                            c.pc = c.pr;
                            return true;
                        }
                        const int32_t idx = static_cast<int8_t>(step);
                        const int16_t expected = static_cast<int16_t>(
                            m.ld16(thor::game::P37_2_ADDR_DEMO_SEQ_TABLE + static_cast<uint32_t>(idx << 1)));
                        if (pad_c != expected) {
                            reset_step = true;
                        } else {
                            const int8_t next_step = static_cast<int8_t>(step + 1u);
                            m.st8(thor::game::P37_2_ADDR_DEMO_STEP_IDX, static_cast<uint8_t>(next_step));
                            const int16_t next_val = static_cast<int16_t>(m.ld16(
                                thor::game::P37_2_ADDR_DEMO_SEQ_TABLE +
                                static_cast<uint32_t>(static_cast<int32_t>(next_step) << 1)));
                            if (next_val == 0) {
                                m.st8(thor::game::P37_2_ADDR_DEMO_DONE_FLAG, 1u);
                                c.r[7] = 0x40u;
                                c.r[6] = 0x7Fu;
                                c.r[5] = 0x20u;
                                c.r[4] = 0xD5u;
                                call(c, 0x002E8A92u, thor::game::P37_2_ADDR_SFX_DISPATCH);
                                c.r[7] = 0x40u;
                                c.r[6] = 0x7Fu;
                                c.r[5] = 0x20u;
                                c.r[4] = 0xD8u;
                                call(c, 0x002E8A9Cu, thor::game::P37_2_ADDR_SFX_DISPATCH);
                            }
                            c.pc = c.pr;
                            return true;
                        }
                    }
                }
            }

            if (reset_step && static_cast<int8_t>(step) != 0) {
                m.st8(thor::game::P37_2_ADDR_DEMO_STEP_IDX, 0u);
                c.r[7] = 0x40u;
                c.r[6] = 0x7Fu;
                c.r[5] = 0x20u;
                c.r[4] = 0xB0u;
                call(c, 0x002E8AB4u, thor::game::P37_2_ADDR_SFX_DISPATCH);
            }
            c.pc = c.pr;
            return true;
        }

        case 0x002EB268u: {
            // Update HUD/dialog display state from actor extension data if HUD is idle.
            const uint32_t actor = c.r[4];
            const int8_t hud_state = static_cast<int8_t>(m.ld8(thor::game::P37_3_ADDR_HUD_STATE));
            uint32_t ext_data = m.ld32(actor + thor::game::P37_3_OFF_EXT_PTR);
            if (hud_state != 0) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t player_state = static_cast<int16_t>(
                m.ld16(thor::game::P37_3_ADDR_PLAYER_ACTOR + thor::game::P37_3_OFF_STATE_7E));
            c.t = thor::game::p37_3_player_state_matches_002EB268(player_state);

            c.r[4] = actor;
            call(c, 0x002EB29Eu, 0x002EB1C2u);
            if (c.r[0] == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const int16_t val_main = static_cast<int16_t>(m.ld16(ext_data));
            ext_data += 2u;
            m.st16(thor::game::P37_3_ADDR_HUD_VAL_MAIN, static_cast<uint16_t>(val_main));
            const int16_t val_b = static_cast<int16_t>(m.ld16(ext_data));
            ext_data += 2u;
            m.st16(thor::game::P37_3_ADDR_HUD_VAL_B, static_cast<uint16_t>(val_b));
            const int16_t val_c = static_cast<int16_t>(m.ld16(ext_data));
            m.st16(thor::game::P37_3_ADDR_HUD_VAL_C, static_cast<uint16_t>(val_c));

            const int32_t reloaded = static_cast<int16_t>(m.ld16(thor::game::P37_3_ADDR_HUD_VAL_MAIN));
            c.t = ((reloaded >> 3) & 1) != 0;
            m.st16(thor::game::P37_3_ADDR_HUD_VAL_HI, static_cast<uint16_t>(reloaded >> 4));
            const uint32_t lo_nib = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P37_3_ADDR_HUD_VAL_MAIN))) & 0xFu;
            m.st16(thor::game::P37_3_ADDR_HUD_VAL_LO, static_cast<uint16_t>(lo_nib));
            m.st8(thor::game::P37_3_ADDR_HUD_SLOT_0, 2u);
            m.st8(thor::game::P37_3_ADDR_HUD_DIRTY, 1u);

            c.r[0] = lo_nib;
            c.r[4] = actor;
            c.r[5] = 0x6Bu;
            c.r[6] = 0x22u;
            tail(c, 0x06013924u);
            return true;
        }
        case 0x002E30D4u: {
            // Forward (r4, r5) as (r6=sign_ext16(r4), r5=0x88, r4=sign_ext16(r5)) to f_060052F6.
            const uint32_t arg4 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4])));
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[4] = arg5;
            c.r[5] = thor::game::P38_1_SFX_SUB_CHANNEL;
            c.r[6] = arg4;
            tail(c, 0x060052F6u);
            return true;
        }
        case 0x002F95E4u: {
            // Exact SH-2 stub sequence: flag/macl/mach reads, @(r0,r0) stores, and sleep.
            c.t = true;
            m.st32(c.r[0] + c.r[0], c.r[0]);
            c.t = false;
            m.st32(c.r[0] + c.r[0], c.r[0]);
            c.m = 0u; c.q = 0u; c.t = false;
            m.st32(c.r[0] + c.r[0], c.r[0]);
            m.st32(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.macl;
            m.st32(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.mach;
            m.st32(c.r[0] + c.r[0], c.r[0]);
            sh2_sleep(c, 0x002F95FCu);
            m.st32(c.r[0] + c.r[0], c.r[0]);
            m.st32(c.r[0] + c.r[0], c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x002E357Cu: {
            // Sign-extend 16-bit args in r5/r6 and tail-jump to 0x060051F6.
            c.r[5] = thor::game::p38_2_sign_extend_i16(c.r[5]);
            c.r[0] = thor::game::p38_2_sign_extend_i16(c.r[6]);
            c.r[6] = c.r[0];
            c.r[3] = thor::game::P38_2_ADDR_TARGET_060051F6;
            tail(c, thor::game::P38_2_ADDR_TARGET_060051F6);
            return true;
        }

        case 0x002F94BCu: {
            // Execute SR/MAC/sleep sequence and return current SR in r0.
            c.m = 0u; c.q = 0u; c.t = false;
            sh2_sleep(c, 0x002F94D4u);
            c.r[0] = sh2_get_sr(c);
            c.pc = c.pr;
            return true;
        }
        case 0x002F9550u: {
            // Low-WRAM stub sequence: interleaved mov.b r0,@(r0,r0) with sett/clrt/div0u/sts/sleep.
            c.t = true;
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.t = false;
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.m = 0u; c.q = 0u; c.t = false;
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.r[0] = c.macl;
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.r[0] = c.mach;
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            sh2_sleep(c, thor::game::P38_4_SLEEP_PC_002F9550);
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            m.st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x002F959Au: {
            c.t = true;
            m.st16(c.r[0] + c.r[0], c.r[0]);
            c.t = false;
            m.st16(c.r[0] + c.r[0], c.r[0]);
            c.m = 0u; c.q = 0u; c.t = false;
            m.st16(c.r[0] + c.r[0], c.r[0]);
            m.st16(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.macl;
            m.st16(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.mach;
            m.st16(c.r[0] + c.r[0], c.r[0]);
            sh2_sleep(c, thor::game::P38_5_kSleepPc_002F95B2);
            m.st16(c.r[0] + c.r[0], c.r[0]);
            m.st16(c.r[0] + c.r[0], c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x002DA000u: {
            // Execute MAC.L @r13+,@r1+ and MUL.L r1,r3, then fall through to 0x002DA004.
            sh2_mac_l(c, m, 1, 13);
            c.macl = c.r[3] * c.r[1];
            tail(c, 0x002DA004u);
            return true;
        }
        case 0x002E5E8Eu: {
            // Select rank/grade string pointer from uint16(r4) and tail-call 0x002E7464.
            const uint16_t score = static_cast<uint16_t>(c.r[4]);
            c.r[4] = thor::game::p39_1_rank_str_addr_002E5E8E(score);
            tail(c, 0x002E7464u);
            return true;
        }
        case 0x002E4996u:
        case 0x002E9CD6u: {
            // Setup fixed args (r5=0x20, r6=0x7F, r7=0x40) and tail-jump to 0x06014CA2.
            c.r[7] = thor::game::P39_2_WRAPPER_ARG_R7;
            c.r[3] = thor::game::P39_2_ADDR_TARGET_06014CA2;
            c.r[6] = thor::game::P39_2_WRAPPER_ARG_R6;
            c.r[5] = thor::game::P39_2_WRAPPER_ARG_R5;
            tail(c, thor::game::P39_2_ADDR_TARGET_06014CA2);
            return true;
        }

        case 0x002E5D3Au: {
            // Select tier pointer from unsigned r4 and tail-jump to 0x002E7464 (r14 preserved).
            const uint32_t in_r4 = c.r[4];
            c.t = (in_r4 >= thor::game::P39_3_TIER4_MAX_002E5D3A);
            c.r[4] = thor::game::p39_3_select_tier_002E5D3A(in_r4);
            c.r[3] = thor::game::P39_3_TAIL_002E5D3A;
            tail(c, c.r[3]);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
