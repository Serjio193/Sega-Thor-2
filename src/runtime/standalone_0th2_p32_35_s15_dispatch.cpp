/// @file standalone_0th2_p32_35_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 15 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p35_0th2_3.hpp"
#include "thor/game/p35_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s15(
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
        case 0x06030068u: {
            const uint32_t obj = c.r[4];
            call(c, 0x06030070u, thor::game::P35_3_FN_06030160);
            if (c.r[0] == 0u) {
                c.r[4] = obj;
                tail(c, thor::game::P35_3_FN_0602FC64);
                return true;
            }
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            c.r[4] = obj;
            call(c, 0x06030196u, thor::game::P35_3_FN_0601A250);
            m.st32(subrec + 4u, c.r[0]);
            m.st16(obj + thor::game::P35_3_OBJ_MODE_7E, 11u);
            m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 8u);
            m.st16(obj + thor::game::P35_3_OBJ_TIMER_80, 0x168u);
            const uint8_t b95 = static_cast<uint8_t>(m.ld8(obj + 0x95u));
            m.st16(subrec + 8u, b95);
            m.st8(obj + 0x95u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0603062Cu: {
            const uint32_t obj = c.r[4];
            const int16_t v58 = static_cast<int16_t>(m.ld16(obj + 0x58u));
            if (v58 < 32) {
                const uint8_t val = static_cast<uint8_t>(
                    m.ld8(thor::game::P35_3_ADDR_STATUS_BYTE_060886F2)) | 0x10u;
                m.st8(thor::game::P35_3_ADDR_STATUS_BYTE_060886F2, val);
                c.r[4] = thor::game::P35_3_ADDR_STATUS_BYTE_060886F2;
                call(c, 0x06030648u, thor::game::P35_3_FN_0600F7D6);
                m.st16(thor::game::P35_3_ADDR_RESET_WORD0_060886EE, 0x1900u);
                m.st16(thor::game::P35_3_ADDR_RESET_WORD1_060886F0, 0x1900u);
                m.st16(obj, 0u);
            } else {
                m.st16(obj + 0x58u, static_cast<uint16_t>(v58 - 2));
                const int16_t v5a = static_cast<int16_t>(m.ld16(obj + 0x5Au));
                m.st16(obj + 0x5Au, static_cast<uint16_t>(v5a - 2));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06009ECEu: {
            // Two-pass in-place XOR descramble over the 0x824-byte table at 0x06093244.
            const uint32_t base = thor::game::P35_4_ADDR_XOR_TABLE_BASE;
            for (uint32_t off = 0u; off < thor::game::P35_4_XOR_HEAD_BYTES; off += 4u) {
                const uint32_t a = base + off;
                m.st32(a, m.ld32(a) ^ m.ld32(a + thor::game::P35_4_XOR_TAIL_OFFSET));
            }
            uint32_t src = base;
            for (uint32_t dst = base + thor::game::P35_4_XOR_HEAD_BYTES;
                 dst < base + thor::game::P35_4_XOR_TOTAL_END;
                 dst += 4u, src += 4u) {
                m.st32(dst, m.ld32(dst) ^ m.ld32(src));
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
            const uint32_t hud_ctx = m.ld32(thor::game::P35_4_ADDR_HUD_CTX_PTR);
            m.st8(hud_ctx + 11u, 2u);

            const uint32_t flag_5 = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(actor + 5u))));
            if ((flag_5 & 1u) != 0u) {
                c.r[4] = actor;
                call(c, 0x06010C20u, 0x06010BC2u);
                c.r[4] = actor;
                call(c, 0x06010C26u, 0x06012D90u);
            }

            c.r[5] = 8u;
            // Inlined tail target L_06012E48.
            const int32_t st = static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(thor::game::P35_4_ADDR_STATE_8B05)));
            uint32_t mode_val = 0u;
            if (st == 2) {
                mode_val = 4u;
            } else if (st == 4) {
                mode_val = 16u;
            } else {
                c.r[6] = 0u;
                c.r[4] = actor;
                tail(c, 0x0600E384u);
                return true;
            }

            m.st8(actor + 0x60u, static_cast<uint8_t>(mode_val));
            c.r[6] = 0u;
            c.r[4] = actor;
            call(c, 0x06012E70u, 0x0600E384u);
            const uint32_t ret = c.r[0];
            m.st8(actor + 0x60u, 0u);
            c.r[0] = ret;
            c.pc = c.pr;
            return true;
        }
        case 0x06017358u: {
            // Copy up to 32 32-byte sprite entries to 0x06095BE8, clearing bit 7 of byte 0.
            const uint32_t src_base = c.r[4];
            call(c, 0x06017368u, 0x06016CDCu);

            for (uint32_t i = 0u; i < thor::game::P35_4_SPR_SLOT_COUNT; ++i) {
                const uint32_t off = i * thor::game::P35_4_SPR_SLOT_STRIDE;
                const uint32_t src = src_base + off;
                const uint32_t dst = thor::game::P35_4_ADDR_SPR_UPLOAD_BUF + off;
                for (uint32_t w = 0u; w < 32u; w += 4u) {
                    m.st32(dst + w, m.ld32(src + w));
                }
                m.st8(dst, m.ld8(dst) & 0x7Fu);
                if ((m.ld8(src) & 0x80u) != 0u) {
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
                static_cast<int16_t>(m.ld16(c.r[15] + 2u))));

            while (static_cast<int16_t>(m.ld16(entry_ptr)) >= 0) {
                const int16_t a2 = static_cast<int16_t>(m.ld16(entry_ptr + 2u));
                const int16_t a4 = static_cast<int16_t>(m.ld16(entry_ptr + 4u));
                if (thor::game::p35_4_is_angle_visible_0601CA9E(a2, a4)) {
                    c.r[15] -= 4u;
                    m.st32(c.r[15], stack_arg);
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(arg_r7)));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(arg_r6)));
                    c.r[5] = entry_ptr;
                    c.r[4] = arg_r4;
                    call(c, 0x0601CAFCu, 0x0601C98Cu);
                    c.r[15] += 4u;
                }
                entry_ptr += 6u;
                poll();
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602A2D4u: {
            // Check state 8 and global flag guard, then trigger actor action via 0x0601980E.
            const uint32_t actor = c.r[4];
            c.r[5] = 8u;
            c.r[4] = actor;
            call(c, 0x0602A2E0u, 0x06018F74u);

            const int16_t res = static_cast<int16_t>(c.r[0]);
            if (res != 8) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const uint32_t gflags = m.ld32(thor::game::P35_4_ADDR_GLOBAL_FLAGS_917CC);
            const uint32_t aflags = m.ld32(actor + 72u);
            if (!thor::game::p35_4_check_flag_guard_0602A2D4(gflags, aflags)) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            m.st16(actor + 126u, 14u);
            m.st16(actor + 76u, 19u);
            m.st8(actor + 92u, m.ld8(actor + 92u) ^ 2u);
            c.r[5] = 0x00040000u;
            c.r[4] = actor;
            call(c, 0x0602A31Cu, 0x0601980Eu);
            m.st8(actor + 92u, m.ld8(actor + 92u) ^ 2u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602B648u: {
            // Face target actor via 0x06019DA2 and set state fields (126=14, 76=13).
            const uint32_t actor = c.r[4];
            const uint32_t target = c.r[5];
            c.r[7] = 30u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 20u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 16u))));
            c.r[4] = actor;
            call(c, 0x0602B664u, 0x06019DA2u);
            m.st16(actor + 126u, 14u);
            m.st16(actor + 76u, 13u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602B8C0u: {
            // Multi-stage target validation before tail-calling 0x06029A18.
            const uint32_t actor = c.r[4];
            const uint32_t target = c.r[5];
            c.r[4] = target;
            call(c, 0x0602B8D0u, 0x060193A6u);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[7] = 80u;
            c.r[6] = thor::game::p35_4_calc_slot_offset_0602B8C0(m.ld8(actor + 97u));
            c.r[5] = target;
            c.r[4] = actor;
            call(c, 0x0602B8EEu, 0x0601998Cu);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[5] = target;
            c.r[4] = actor;
            call(c, 0x0602B916u, 0x0602B934u);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[5] = target;
            c.r[4] = actor;
            tail(c, 0x06029A18u);
            return true;
        }
        case 0x0602D3EAu: {
            // Scan 64 actor slots for type==11, state126==0, and owner==r4; write result to @(22, r4+0xD4).
            const uint32_t target = c.r[4];
            uint32_t slot = thor::game::P35_4_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_4_ACTOR_SCAN_64; ++i) {
                if (static_cast<int16_t>(m.ld16(slot)) == 11 &&
                    static_cast<int16_t>(m.ld16(slot + 126u)) == 0 &&
                    m.ld32(slot + 0xC8u) == target) {
                    m.st16(target + 0xD4u + 22u, 1u);
                    c.r[0] = 1u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                slot += thor::game::P35_4_ACTOR_STRIDE;
            }
            m.st16(target + 0xD4u + 22u, 0u);
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602E054u: {
            // Check two actor predicates, bit 0 of byte 5, then configure and tail-call 0x06018AE0.
            const uint32_t actor = c.r[4];
            c.r[4] = actor;
            call(c, 0x0602E05Cu, 0x0602DA16u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x0602E064u, 0x0602D426u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + 5u) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            m.st16(actor + 126u, 6u);
            m.st16(actor + 76u, 27u);
            m.st32(actor + 48u, 0x000B0000u);
            c.r[5] = 0x00018000u;
            c.r[4] = actor;
            call(c, 0x0602E086u, 0x0601980Eu);
            c.r[4] = actor;
            tail(c, 0x06018AE0u);
            return true;
        }
        case 0x0602ED7Au: {
            // Check distance to up to 2 player actors; if < 0x80, trigger state 32 and call 0x06018AE0.
            const uint32_t actor = c.r[4];
            uint32_t slot = thor::game::P35_4_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_4_PLAYER_SCAN_2; ++i) {
                if (static_cast<int16_t>(m.ld16(slot)) == 1) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 20u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 16u))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
                    call(c, 0x0602EDB4u, 0x0606BEACu);
                    if (static_cast<int32_t>(c.r[0]) < 0x80) {
                        m.st16(actor + 126u, 32u);
                        m.st8(actor + 6u, m.ld8(actor + 6u) & 0xBFu);
                        m.st8(actor + 7u, m.ld8(actor + 7u) & 0xF7u);
                        m.st16(actor + 0xD4u, 1u);
                        c.r[4] = actor;
                        call(c, 0x0602EDD0u, 0x06018AE0u);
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
            call(c, 0x0603008Cu, 0x06030160u);
            if (c.r[0] == 0u) {
                c.r[4] = actor;
                tail(c, 0x0602FCDCu);
                return true;
            }

            // Inlined continuation L_06030186.
            const uint32_t actor_d4 = actor + 0xD4u;
            c.r[4] = actor;
            call(c, 0x06030196u, 0x0601A250u);
            m.st32(actor_d4 + 4u, c.r[0]);
            m.st16(actor + 126u, 11u);
            m.st16(actor + 76u, 8u);
            m.st16(actor + 128u, 0x168u);
            const uint16_t b95 = static_cast<uint16_t>(m.ld8(actor + 0x95u) & 0xFFu);
            m.st16(actor_d4 + 8u, b95);
            m.st8(actor + 0x95u, 0u);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
