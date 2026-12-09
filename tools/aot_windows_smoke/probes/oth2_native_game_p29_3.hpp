#pragma once
/**
 * @file oth2_native_game_p29_3.hpp
 * @brief Direct-call native overrides for P29 Packet-3 game functions (11 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060043C8`, `0x0600E1F8`, `0x06019A6C`, `0x060250D8`, `0x060303B2`,
 * `0x060446AC`, `0x0604B1CE`, `0x0605CE58`, `0x0606CABC`, `0x0607039C`, `0x060808A0`.
 */

#include <cstdint>

#include "sh2.h"
#include "thor/game/p29_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P29 Packet-3 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions and sets
 * `c.pc = c.pr` before returning `true`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p29_3_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x060043C8u: {
            // Initialize three 32-byte-strided descriptor slots at 0x06097A70.
            uint32_t ptr = thor::game::kAddrP29InitBufBase;
            st32(thor::game::kAddrP29InitCursorPtr, ptr);
            st16(thor::game::kAddrP29InitSlotCount, 0u);

            ptr = ld32(thor::game::kAddrP29InitCursorPtr);
            st16(ptr, 9u);
            st16(ld32(thor::game::kAddrP29InitCursorPtr) + 2u, 0u);
            st16(ld32(thor::game::kAddrP29InitCursorPtr) + 20u, 0x015Fu);
            st16(ld32(thor::game::kAddrP29InitCursorPtr) + 22u, 0x00FFu);
            st32(thor::game::kAddrP29InitCursorPtr, ld32(thor::game::kAddrP29InitCursorPtr) + 32u);
            st16(thor::game::kAddrP29InitSlotCount,
                 static_cast<uint16_t>(static_cast<int16_t>(ld16(thor::game::kAddrP29InitSlotCount)) + 1));

            st16(ld32(thor::game::kAddrP29InitCursorPtr), 10u);
            st16(ld32(thor::game::kAddrP29InitCursorPtr) + 2u, 0u);
            st16(ld32(thor::game::kAddrP29InitCursorPtr) + 12u, 0u);
            st16(ld32(thor::game::kAddrP29InitCursorPtr) + 14u, 0u);
            st32(thor::game::kAddrP29InitCursorPtr, ld32(thor::game::kAddrP29InitCursorPtr) + 32u);
            st16(thor::game::kAddrP29InitSlotCount,
                 static_cast<uint16_t>(static_cast<int16_t>(ld16(thor::game::kAddrP29InitSlotCount)) + 1));

            st16(ld32(thor::game::kAddrP29InitCursorPtr), 0x8000u);
            st32(thor::game::kAddrP29InitCursorPtr, ld32(thor::game::kAddrP29InitCursorPtr) + 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600E1F8u: {
            c.r[4] &= 0x000FFFFFu;
            c.r[0] = thor::game::compute_bit_window_offset(c.r[4], c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x06019A6Cu: {
            const uint16_t raw = ld16(thor::game::kAddrP29InputState);
            const int8_t fb = static_cast<int8_t>(ld8(thor::game::kAddrP29InputFallback + 92u));
            c.r[0] = thor::game::map_input_nibble_to_dir(raw, fb);
            c.pc = c.pr;
            return true;
        }
        case 0x060250D8u: {
            const uint32_t base = c.r[4];
            if (ld32(base + 12u) == 0u) {
                if ((ld32(base + 0xBCu) & 0x80000000u) != 0u) {
                    st16(base + 0x7Eu, 7u);
                } else {
                    st16(base + 0x7Eu, 6u);
                    st16(base + 0x80u, 60u);
                }
            }
            if (static_cast<int16_t>(ld16(base + 0x4Cu)) == 11 &&
                (static_cast<int8_t>(ld8(base + 5u)) & 1) != 0) {
                st16(base + 0x4Cu, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060303B2u: {
            const uint32_t base = c.r[4];
            const uint32_t sub = base + thor::game::kP29ActorSubOffset;
            const int32_t timer = static_cast<int32_t>(static_cast<int16_t>(ld16(base + 0x58u)));
            if (timer > 16) {
                const int16_t gflags = static_cast<int16_t>(ld16(thor::game::kAddrP29GlobalFlags));
                const int32_t sub8 = static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 8u)));
                st16(base + 0x7Cu, static_cast<uint16_t>((gflags & 2) != 0 ? (sub8 + 16) : sub8));
                st16(base + 0x58u, static_cast<uint16_t>(static_cast<int16_t>(ld16(base + 0x58u)) - 1));
                st16(base + 0x5Au, static_cast<uint16_t>(static_cast<int16_t>(ld16(base + 0x5Au)) - 1));
            } else {
                st16(base + 0x7Cu, ld16(sub + 8u));
                st16(base + 0x7Eu, 2u);
                uint16_t code = 0u;
                if (thor::game::map_substate_to_action_060303B2(
                        static_cast<int16_t>(ld16(sub + 6u)), code)) {
                    st16(base + 0x4Cu, code);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060446ACu: {
            const uint32_t base = c.r[4];
            const int32_t dx = static_cast<int32_t>(ld32(base + 0x40u));
            const int32_t dy = static_cast<int32_t>(ld32(base + 0x44u));
            st8(base + 0x5Cu, thor::game::select_quadrant_060446AC(dx, dy));
            c.pc = c.pr;
            return true;
        }
        case 0x0604B1CEu: {
            const uint32_t base = c.r[4];
            const int16_t substate = static_cast<int16_t>(ld16(base + 0x76u));
            uint16_t code = 0u;
            if (thor::game::map_substate_0604B1CE(substate, code)) {
                st16(base + 0x4Cu, code);
                st16(base + 0x7Eu, 5u);
                st8(base + 5u, static_cast<uint8_t>(ld8(base + 5u) & 0xF7u));
                st8(base + 6u, static_cast<uint8_t>(ld8(base + 6u) & 0xBFu));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0605CE58u: {
            const uint32_t base = c.r[4];
            const uint32_t sub = base + thor::game::kP29ActorSubOffset;
            if ((static_cast<int8_t>(ld8(base + 5u)) & 1) != 0) {
                const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(base + 0x80u)) - 1);
                st16(base + 0x80u, static_cast<uint16_t>(cnt));
                if (cnt >= 1) {
                    st16(base + 0x50u, static_cast<uint16_t>(static_cast<int16_t>(ld16(base + 0x50u)) + 1));
                    st16(base + 0x6Eu, 0x7FF0u);
                    if (static_cast<int16_t>(ld16(sub + 0x26u)) != 0) {
                        if ((static_cast<int16_t>(ld16(thor::game::kAddrP29GlobalFlags)) & 7) == 0) {
                            const int16_t s26 = static_cast<int16_t>(ld16(sub + 0x26u));
                            if (s26 < 11) {
                                st16(sub + 0x26u, static_cast<uint16_t>(s26 + 1));
                            }
                        }
                    }
                } else {
                    const int16_t s26 = static_cast<int16_t>(ld16(sub + 0x26u));
                    const int16_t s20 = static_cast<int16_t>(ld16(sub + 20u));
                    if (s26 == 0) {
                        st16(base + 0x4Cu, static_cast<uint16_t>(s20 + 20));
                        st16(base + 0x7Eu, 34u);
                    } else {
                        st16(base + 0x4Cu, static_cast<uint16_t>(s20 + 16));
                        st16(base + 0x7Eu, 12u);
                    }
                    const uint32_t b61 = static_cast<uint32_t>(ld8(base + 0x61u));
                    st16(base + 0x6Eu, static_cast<uint16_t>(b61 << 4u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606CABCu: {
            const uint32_t sub = c.r[4] + thor::game::kP29ActorSubOffset;
            int16_t phase = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 0x24u)) - 1);
            st16(sub + 0x24u, static_cast<uint16_t>(phase));
            if (phase < 0) {
                phase = 23;
                st16(sub + 0x24u, 23u);
            }
            st32(sub, thor::game::step_biased_angle_0606CABC(ld32(sub), phase));
            c.pc = c.pr;
            return true;
        }
        case 0x0607039Cu: {
            const uint32_t h0 = ld32(thor::game::kAddrP29SysHandle0);
            if (h0 == 0u) {
                c.r[0] = 2u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t obj = ld32(h0);
            const uint32_t fld = obj + 52u;
            const uint32_t cfg = ld32(obj + 0x13Cu);
            const uint32_t cur = ld32(fld + 0x48u);
            if (cur < 8u) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t req = ld32(cfg + 4u);
            st32(fld + 20u, req);
            if (req > ld32(fld + 0x64u)) {
                c.r[0] = 3u;
                c.pc = c.pr;
                return true;
            }
            if (cur < req) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            if (cur < (req + ld32(cfg + 0x44u))) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x060808A0u: {
            const uint32_t desc = c.r[4];
            const uint32_t slot_off = c.r[5] << 5u;
            const uint32_t flags = ld32(desc + 36u);
            if ((flags & 1u) == 1u) {
                st32(thor::game::kAddrP29Vdp2LineScroll + slot_off, ld32(desc));
            }
            if ((flags & 2u) == 2u) {
                st32(thor::game::kAddrP29Vdp2LineScroll + 4u + slot_off, ld32(desc + 4u));
            }
            st32(thor::game::kAddrP29Vdp2LineScroll + 8u + slot_off, ld32(desc + 8u));
            st32(thor::game::kAddrP29Vdp2LineScroll + 12u + slot_off,
                 ld32(desc + 12u) | ld32(desc + 16u));
            st32(thor::game::kAddrP29Vdp2LineScroll + 20u + slot_off,
                 thor::game::pack_vdp2_desc_word5(
                     ld32(desc + 20u), ld32(desc + 24u), ld32(desc + 28u), ld32(desc + 32u)));
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
