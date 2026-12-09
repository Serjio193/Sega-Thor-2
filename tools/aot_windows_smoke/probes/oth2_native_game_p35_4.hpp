#pragma once
/**
 * @file oth2_native_game_p35_4.hpp
 * @brief Direct-call native overrides for P35 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06009ECE`, `0x06010C08`, `0x06017358`, `0x0601CA9E`, `0x0602A2D4`,
 * `0x0602B648`, `0x0602B8C0`, `0x0602D3EA`, `0x0602E054`, `0x0602ED7A`,
 * `0x06030084`, `0x06030B14`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p35_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P35 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and keeps `SH2_POLL(c)` inside data-dependent loops.
 * Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p35_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06009ECEu: {
            // Two-pass in-place XOR descramble over the 0x824-byte table at 0x06093244.
            const uint32_t base = thor::game::P35_4_ADDR_XOR_TABLE_BASE;
            for (uint32_t off = 0u; off < thor::game::P35_4_XOR_HEAD_BYTES; off += 4u) {
                const uint32_t a = base + off;
                st32(a, ld32(a) ^ ld32(a + thor::game::P35_4_XOR_TAIL_OFFSET));
            }
            uint32_t src = base;
            for (uint32_t dst = base + thor::game::P35_4_XOR_HEAD_BYTES;
                 dst < base + thor::game::P35_4_XOR_TOTAL_END;
                 dst += 4u, src += 4u) {
                st32(dst, ld32(dst) ^ ld32(src));
            }
            c.r[0] = thor::game::P35_4_XOR_TAIL_OFFSET;
            c.r[1] = base;
            c.r[4] = base + thor::game::P35_4_XOR_TOTAL_END;
            c.r[5] = src;
            c.r[6] = base + thor::game::P35_4_XOR_TOTAL_END;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06010C08u: {
            // Update HUD byte, optionally invoke actor callbacks, and tail-dispatch 0x06012E48.
            const uint32_t actor = c.r[4];
            const uint32_t hud_ctx = ld32(thor::game::P35_4_ADDR_HUD_CTX_PTR);
            st8(hud_ctx + 11u, 2u);

            const uint32_t flag_5 = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(actor + 5u))));
            if ((flag_5 & 1u) != 0u) {
                c.r[4] = actor;
                native_jsr(c, 0x06010C20u, 0x06010BC2u);
                c.r[4] = actor;
                native_jsr(c, 0x06010C26u, 0x06012D90u);
            }

            c.r[5] = 8u;
            // Inlined tail target L_06012E48.
            const int32_t st = static_cast<int32_t>(static_cast<int8_t>(
                ld8(thor::game::P35_4_ADDR_STATE_8B05)));
            uint32_t mode_val = 0u;
            if (st == 2) {
                mode_val = 4u;
            } else if (st == 4) {
                mode_val = 16u;
            } else {
                c.r[6] = 0u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0600E384u);
                return true;
            }

            st8(actor + 0x60u, static_cast<uint8_t>(mode_val));
            c.r[6] = 0u;
            c.r[4] = actor;
            native_jsr(c, 0x06012E70u, 0x0600E384u);
            const uint32_t ret = c.r[0];
            st8(actor + 0x60u, 0u);
            c.r[0] = ret;
            c.pc = c.pr;
            return true;
        }
        case 0x06017358u: {
            // Copy up to 32 32-byte sprite entries to 0x06095BE8, clearing bit 7 of byte 0.
            const uint32_t src_base = c.r[4];
            native_jsr(c, 0x06017368u, 0x06016CDCu);

            for (uint32_t i = 0u; i < thor::game::P35_4_SPR_SLOT_COUNT; ++i) {
                const uint32_t off = i * thor::game::P35_4_SPR_SLOT_STRIDE;
                const uint32_t src = src_base + off;
                const uint32_t dst = thor::game::P35_4_ADDR_SPR_UPLOAD_BUF + off;
                for (uint32_t w = 0u; w < 32u; w += 4u) {
                    st32(dst + w, ld32(src + w));
                }
                st8(dst, ld8(dst) & 0x7Fu);
                if ((ld8(src) & 0x80u) != 0u) {
                    c.r[0] = 0u;
                    c.t = false;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 1u;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0601CA9Eu: {
            // Iterate 6-byte angle/command entries until negative sentinel, dispatching 0x0601C98C.
            const uint32_t arg_r4 = c.r[4];
            uint32_t entry_ptr = c.r[5];
            const uint32_t arg_r6 = c.r[6];
            const uint32_t arg_r7 = c.r[7];
            const uint32_t stack_arg = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[15] + 2u))));

            while (static_cast<int16_t>(ld16(entry_ptr)) >= 0) {
                const int16_t a2 = static_cast<int16_t>(ld16(entry_ptr + 2u));
                const int16_t a4 = static_cast<int16_t>(ld16(entry_ptr + 4u));
                if (thor::game::p35_4_is_angle_visible_0601CA9E(a2, a4)) {
                    c.r[15] -= 4u;
                    st32(c.r[15], stack_arg);
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(arg_r7)));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(arg_r6)));
                    c.r[5] = entry_ptr;
                    c.r[4] = arg_r4;
                    native_jsr(c, 0x0601CAFCu, 0x0601C98Cu);
                    c.r[15] += 4u;
                }
                entry_ptr += 6u;
                SH2_POLL(c);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602A2D4u: {
            // Check state 8 and global flag guard, then trigger actor action via 0x0601980E.
            const uint32_t actor = c.r[4];
            c.r[5] = 8u;
            c.r[4] = actor;
            native_jsr(c, 0x0602A2E0u, 0x06018F74u);

            const int16_t res = static_cast<int16_t>(c.r[0]);
            if (res != 8) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const uint32_t gflags = ld32(thor::game::P35_4_ADDR_GLOBAL_FLAGS_917CC);
            const uint32_t aflags = ld32(actor + 72u);
            if (!thor::game::p35_4_check_flag_guard_0602A2D4(gflags, aflags)) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            st16(actor + 126u, 14u);
            st16(actor + 76u, 19u);
            st8(actor + 92u, ld8(actor + 92u) ^ 2u);
            c.r[5] = 0x00040000u;
            c.r[4] = actor;
            native_jsr(c, 0x0602A31Cu, 0x0601980Eu);
            st8(actor + 92u, ld8(actor + 92u) ^ 2u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602B648u: {
            // Face target actor via 0x06019DA2 and set state fields (126=14, 76=13).
            const uint32_t actor = c.r[4];
            const uint32_t target = c.r[5];
            c.r[7] = 30u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 20u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 16u))));
            c.r[4] = actor;
            native_jsr(c, 0x0602B664u, 0x06019DA2u);
            st16(actor + 126u, 14u);
            st16(actor + 76u, 13u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602B8C0u: {
            // Multi-stage target validation before tail-calling 0x06029A18.
            const uint32_t actor = c.r[4];
            const uint32_t target = c.r[5];
            c.r[4] = target;
            native_jsr(c, 0x0602B8D0u, 0x060193A6u);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[7] = 80u;
            c.r[6] = thor::game::p35_4_calc_slot_offset_0602B8C0(ld8(actor + 97u));
            c.r[5] = target;
            c.r[4] = actor;
            native_jsr(c, 0x0602B8EEu, 0x0601998Cu);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[5] = target;
            c.r[4] = actor;
            native_jsr(c, 0x0602B916u, 0x0602B934u);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[5] = target;
            c.r[4] = actor;
            native_tail_jmp(c, 0x06029A18u);
            return true;
        }
        case 0x0602D3EAu: {
            // Scan 64 actor slots for type==11, state126==0, and owner==r4; write result to @(22, r4+0xD4).
            const uint32_t target = c.r[4];
            uint32_t slot = thor::game::P35_4_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_4_ACTOR_SCAN_64; ++i) {
                if (static_cast<int16_t>(ld16(slot)) == 11 &&
                    static_cast<int16_t>(ld16(slot + 126u)) == 0 &&
                    ld32(slot + 0xC8u) == target) {
                    st16(target + 0xD4u + 22u, 1u);
                    c.r[0] = 1u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                slot += thor::game::P35_4_ACTOR_STRIDE;
            }
            st16(target + 0xD4u + 22u, 0u);
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602E054u: {
            // Check two actor predicates, bit 0 of byte 5, then configure and tail-call 0x06018AE0.
            const uint32_t actor = c.r[4];
            c.r[4] = actor;
            native_jsr(c, 0x0602E05Cu, 0x0602DA16u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x0602E064u, 0x0602D426u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + 5u) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            st16(actor + 126u, 6u);
            st16(actor + 76u, 27u);
            st32(actor + 48u, 0x000B0000u);
            c.r[5] = 0x00018000u;
            c.r[4] = actor;
            native_jsr(c, 0x0602E086u, 0x0601980Eu);
            c.r[4] = actor;
            native_tail_jmp(c, 0x06018AE0u);
            return true;
        }
        case 0x0602ED7Au: {
            // Check distance to up to 2 player actors; if < 0x80, trigger state 32 and call 0x06018AE0.
            const uint32_t actor = c.r[4];
            uint32_t slot = thor::game::P35_4_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_4_PLAYER_SCAN_2; ++i) {
                if (static_cast<int16_t>(ld16(slot)) == 1) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 20u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 16u))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
                    native_jsr(c, 0x0602EDB4u, 0x0606BEACu);
                    if (static_cast<int32_t>(c.r[0]) < 0x80) {
                        st16(actor + 126u, 32u);
                        st8(actor + 6u, ld8(actor + 6u) & 0xBFu);
                        st8(actor + 7u, ld8(actor + 7u) & 0xF7u);
                        st16(actor + 0xD4u, 1u);
                        c.r[4] = actor;
                        native_jsr(c, 0x0602EDD0u, 0x06018AE0u);
                    }
                }
                slot += thor::game::P35_4_ACTOR_STRIDE;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06030084u: {
            // Query 0x06030160; on 0 tail-call 0x0602FCDC, else initialize actor+0xD4 block.
            const uint32_t actor = c.r[4];
            c.r[4] = actor;
            native_jsr(c, 0x0603008Cu, 0x06030160u);
            if (c.r[0] == 0u) {
                c.r[4] = actor;
                native_tail_jmp(c, 0x0602FCDCu);
                return true;
            }

            // Inlined continuation L_06030186.
            const uint32_t actor_d4 = actor + 0xD4u;
            c.r[4] = actor;
            native_jsr(c, 0x06030196u, 0x0601A250u);
            st32(actor_d4 + 4u, c.r[0]);
            st16(actor + 126u, 11u);
            st16(actor + 76u, 8u);
            st16(actor + 128u, 0x168u);
            const uint16_t b95 = static_cast<uint16_t>(ld8(actor + 0x95u) & 0xFFu);
            st16(actor_d4 + 8u, b95);
            st8(actor + 0x95u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06030B14u: {
            // Find active actor slot (type > 0) whose owner @(0xC8) matches r4; returns slot or 0.
            const uint32_t target = c.r[4];
            uint32_t slot = thor::game::P35_4_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_4_ACTOR_SCAN_48; ++i) {
                if (static_cast<int16_t>(ld16(slot)) > 0 && ld32(slot + 0xC8u) == target) {
                    c.r[0] = slot;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                slot += thor::game::P35_4_ACTOR_STRIDE;
            }
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
