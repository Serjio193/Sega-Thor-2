#pragma once
/**
 * @file oth2_native_game_p73_4.hpp
 * @brief Direct-call native overrides for P73 Packet-4 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06069184`, `0x0605F22C`, `0x0603A840`, `0x06061E4A`, `0x0603EFA8`,
 * `0x06044894`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p73_4b.hpp"
#include "thor/game/p73_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06069184`.
inline void p73_4_f_06069184(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    if (ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE103) == 2u) {
        c.r[6] = 32u; c.r[5] = 40u; c.r[4] = obj;
        native_jsr(c, 0x060691A8u, thor::game::P73_4_FUNC_06013924);
        return;
    }
    if (ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE30) != 0u) {
        st8(obj + thor::game::P73_4_OFF_OBJ_BYTE92, 0u);
        c.r[5] = 0u; c.r[4] = obj;
        native_jsr(c, 0x060691C2u, thor::game::P73_4_FUNC_0600B1E6);
        c.r[4] = obj;
        native_jsr(c, 0x060691C8u, thor::game::P73_4_FUNC_060180C8);
        uint32_t p = ld32(sub);
        const uint16_t lo = ld16(p); p += 2u;
        const uint16_t hi = ld16(p); p += 2u;
        const uint32_t packed = (static_cast<uint32_t>(lo) << 16) | static_cast<uint32_t>(hi);
        st32(sub + 12u, packed);
        st32(sub + 8u, p);
        const uint32_t cnt = static_cast<uint32_t>(ld16(sub + 4u));
        p += cnt * 6u;
        st16(sub + 28u, ld16(p)); p += 2u;
        st16(sub + 30u, ld16(p)); p += 2u;
        st16(sub + 32u, ld16(p)); p += 2u;
        st32(sub, p);
        st8(obj + thor::game::P73_4_OFF_OBJ_BYTE94, 0x9Fu);
        native_jsr(c, 0x06069202u, thor::game::P73_4_FUNC_06009F44);
        st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 7u) + 1u));
        st8(obj + thor::game::P73_4_OFF_OBJ_BYTE103, 1u);
        st8(obj + thor::game::P73_4_OFF_OBJ_BYTE30, 0u);
        return;
    }
    st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, 0u);
    c.r[4] = obj;
    native_jsr(c, 0x06069220u, thor::game::P73_4_FUNC_06018090);
    const uint16_t w80 = ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80);
    if (w80 != 0u) {
        const int16_t nw80 = static_cast<int16_t>(w80 - 1u);
        st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(nw80));
        if (nw80 == 0) {
            c.r[5] = 0u; c.r[4] = obj;
            native_jsr(c, 0x0606923Cu, thor::game::P73_4_FUNC_0600B1E6);
            c.r[4] = obj;
            native_jsr(c, 0x06069242u, thor::game::P73_4_FUNC_060180C8);
        }
        c.r[4] = obj;
        native_jsr(c, 0x060692BEu, thor::game::P73_4_FUNC_0606932C);
        return;
    }
    const int16_t w34 = static_cast<int16_t>(ld16(sub + 34u) - 1u);
    st16(sub + 34u, static_cast<uint16_t>(w34));
    if (w34 <= 0) {
        c.r[6] = 30u; c.r[5] = 48u; c.r[4] = obj;
        native_jsr(c, 0x0606925Eu, thor::game::P73_4_FUNC_06013924);
        native_jsr(c, 0x06069264u, thor::game::P73_4_FUNC_06009F44);
        st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 7u) + 90u));
    }
    c.r[4] = obj;
    native_jsr(c, 0x06069272u, thor::game::P73_4_FUNC_060692CC);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res == -1) {
        return;
    }
    if (res == 1) {
        c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x060692A2u, thor::game::P73_4_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu; c.r[4] = obj;
        native_jsr(c, 0x060692AAu, thor::game::P73_4_FUNC_060180B8);
        st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, 0x00F0u);
    }
    if (res == 0 || res == 1) {
        c.r[5] = 0u; c.r[4] = obj;
        native_jsr(c, 0x060692BAu, thor::game::P73_4_FUNC_0600E380);
    }
    c.r[4] = obj;
    native_jsr(c, 0x060692BEu, thor::game::P73_4_FUNC_0606932C);
}

/// @brief Native override for `0x0605F22C`.
inline void p73_4_f_0605F22C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(obj + thor::game::P73_4_OFF_OBJ_STATE76, 27u);
        st16(obj + thor::game::P73_4_OFF_OBJ_WORD7E, 29u);
        return;
    }
    st16(obj + thor::game::P73_4_OFF_OBJ_STATE76, 25u);
    st16(obj + thor::game::P73_4_OFF_OBJ_WORD7E, 31u);
    c.r[4] = obj;
    native_jsr(c, 0x0605F29Eu, thor::game::P73_4_FUNC_06018AE0);
    c.r[6] = 32u; c.r[5] = 75u; c.r[4] = thor::game::P73_4_ADDR_06088D14;
    native_jsr(c, 0x0605F2A8u, thor::game::P73_4_FUNC_06013924);
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x0605F2B0u, thor::game::P73_4_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    bool locked = false;
    if (tgt != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x0605F2CCu, thor::game::P73_4_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) > 70) {
            c.r[4] = obj;
            native_jsr(c, 0x0605F2D8u, thor::game::P73_4_FUNC_060611D6);
            native_jsr(c, 0x0605F2DCu, thor::game::P73_4_FUNC_06009F44);
            st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, ((c.r[0] & 3u) + 5u) * 3u << 16);
            locked = true;
        }
    }
    if (!locked) {
        st32(sub, ld32(sub) + 0x00B40000u);
        native_jsr(c, 0x0605F2F6u, thor::game::P73_4_FUNC_06009F44);
        int32_t ang = static_cast<int32_t>((c.r[0] & 7u) * 0x002D0000u);
        if (ang < 0) {
            ang += 0x01680000;
        }
        if (ang > 0x01680000) {
            ang -= 0x01680000;
        }
        ang -= 0x00B40000;
        st32(sub, static_cast<uint32_t>(ang));
        native_jsr(c, 0x0605F324u, thor::game::P73_4_FUNC_06009F44);
        st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, ((c.r[0] & 3u) + 5u) * 3u << 16);
        c.r[4] = static_cast<uint32_t>(ang);
        native_jsr(c, 0x0605F338u, thor::game::P73_4_FUNC_060193CC);
        st8(obj + thor::game::P73_4_OFF_OBJ_BYTE92, static_cast<uint8_t>(c.r[0]));
    }
    int16_t w32 = static_cast<int16_t>(ld16(sub + 32u) - 1u);
    if (w32 < 0) {
        w32 = 0;
    }
    st16(sub + 32u, static_cast<uint16_t>(w32));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F358u, thor::game::P73_4_FUNC_06077988);
    st32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32,
        static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 82) >> 4));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F372u, thor::game::P73_4_FUNC_06077948);
    st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32,
        static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 70) >> 4));
}

/// @brief Native override for `0x0603A840`.
inline void p73_4_f_0603A840(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 24u))));
    c.r[4] = 0x00AAu;
    native_jsr(c, 0x0603A85Cu, thor::game::P73_4_FUNC_0600406C);
    const uint32_t rng = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    const uint32_t arc = ((ld32(sub) & 0x1000u) != 0u) ? 23u : 0x00B4u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sub + 4u))));
    native_jsr(c, 0x0603A878u, thor::game::P73_4_FUNC_0601B348);
    c.r[7] = c.r[0];
    c.r[6] = arc;
    c.r[5] = rng;
    c.r[4] = obj;
    native_jsr(c, 0x0603A884u, thor::game::P73_4_FUNC_0601BBE8);
    const uint32_t ref_obj = c.r[0];
    st32(sub + 12u, ref_obj);
    uint32_t flags = ld32(sub);
    if ((flags & 0x0100u) != 0u) {
        st32(sub, flags & 0xFFFFFEFFu);
    } else if ((flags & 0x80u) != 0u) {
        st32(sub, flags & 0xFFFFFF7Fu);
    } else if ((flags & 0x40u) != 0u) {
        st32(sub, flags & 0xFFFFFFBFu);
        c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 2u; c.r[4] = obj;
        native_jsr(c, 0x0603A8E6u, thor::game::P73_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    } else {
        auto go_patrol = [&]() {
            uint32_t f = ld32(sub);
            int32_t timer;
            if ((f & 0x0200u) != 0u) {
                st32(sub, f & 0xFFFFFDFFu);
                timer = 30 - (static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 1);
            } else {
                timer = 20 - static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97));
            }
            c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 0u; c.r[4] = obj;
            native_jsr(c, 0x0603A91Au, thor::game::P73_4_FUNC_0601BF98);
            st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
            c.r[0] = 0u;
        };
        if (ref_obj == 0u) {
            c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 1u; c.r[4] = obj;
            native_jsr(c, 0x0603A98Cu, thor::game::P73_4_FUNC_0601BF98);
            st16(obj + thor::game::P73_4_OFF_OBJ_WORD80,
                static_cast<uint16_t>(34 - (static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 2)));
            c.r[0] = 2u;
            return;
        }
        c.r[4] = obj;
        c.r[5] = ref_obj;
        native_jsr(c, 0x0603A92Cu, thor::game::P73_4_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        native_jsr(c, 0x0603A936u, thor::game::P73_4_FUNC_0601B394);
        const int32_t dir_s = static_cast<int8_t>(c.r[0] & 0xFFu);
        const int32_t cur_s = static_cast<int8_t>(ld8(sub + 4u));
        if (dir_s == cur_s) {
            if ((ld32(sub) & 0x8000u) != 0u) {
                go_patrol();
                return;
            }
            c.r[4] = 60u;
            native_jsr(c, 0x0603A94Cu, thor::game::P73_4_FUNC_06019344);
            st32(sub + 8u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 3u; c.r[4] = obj;
                native_jsr(c, 0x0603A9A8u, thor::game::P73_4_FUNC_0601BF98);
                c.r[0] = 3u;
                return;
            }
            go_patrol();
            return;
        }
        if ((ld32(sub) & 0x0800u) != 0u) {
            const uint32_t diff = static_cast<uint32_t>(dir_s - cur_s) & 7u;
            if (diff > 4u) {
                st32(sub, ld32(sub) & 0xFFFFFBFFu);
            } else if (diff < 4u) {
                st32(sub, ld32(sub) | 0x0400u);
            }
        }
        c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0603A98Cu, thor::game::P73_4_FUNC_0601BF98);
        st16(obj + thor::game::P73_4_OFF_OBJ_WORD80,
            static_cast<uint16_t>(34 - (static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 2)));
        c.r[0] = 2u;
        return;
    }
    go_label:
    if (ref_obj != 0u) {
        c.r[4] = obj; c.r[5] = ref_obj;
        native_jsr(c, 0x0603A92Cu, thor::game::P73_4_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        native_jsr(c, 0x0603A936u, thor::game::P73_4_FUNC_0601B394);
        const int32_t dir_s = static_cast<int8_t>(c.r[0] & 0xFFu);
        const int32_t cur_s = static_cast<int8_t>(ld8(sub + 4u));
        if (dir_s == cur_s) {
            if ((ld32(sub) & 0x8000u) == 0u) {
                c.r[4] = 60u;
                native_jsr(c, 0x0603A94Cu, thor::game::P73_4_FUNC_06019344);
                st32(sub + 8u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 3u; c.r[4] = obj;
                    native_jsr(c, 0x0603A9A8u, thor::game::P73_4_FUNC_0601BF98);
                    c.r[0] = 3u;
                    return;
                }
            }
            uint32_t f = ld32(sub);
            int32_t timer = ((f & 0x0200u) != 0u)
                ? (st32(sub, f & 0xFFFFFDFFu), 30 - (static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 1))
                : (20 - static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)));
            c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 0u; c.r[4] = obj;
            native_jsr(c, 0x0603A91Au, thor::game::P73_4_FUNC_0601BF98);
            st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
            c.r[0] = 0u;
            return;
        }
        if ((ld32(sub) & 0x0800u) != 0u) {
            const uint32_t diff = static_cast<uint32_t>(dir_s - cur_s) & 7u;
            if (diff > 4u) {
                st32(sub, ld32(sub) & 0xFFFFFBFFu);
            } else if (diff < 4u) {
                st32(sub, ld32(sub) | 0x0400u);
            }
        }
    }
    c.r[6] = thor::game::P73_4_ADDR_06085910; c.r[5] = 1u; c.r[4] = obj;
    native_jsr(c, 0x0603A98Cu, thor::game::P73_4_FUNC_0601BF98);
    st16(obj + thor::game::P73_4_OFF_OBJ_WORD80,
        static_cast<uint16_t>(34 - (static_cast<int32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)) << 2)));
    c.r[0] = 2u;
    (void)0;
    if (false) { goto go_label; }
}

/// @brief Native override for `0x06061E4A`.
inline void p73_4_f_06061E4A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 7u; c.r[4] = obj;
        native_tail_jmp(c, thor::game::P73_4_FUNC_06062B08);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06061E80u, thor::game::P73_4_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (ld16(sub + 28u) == 0u) {
        c.r[6] = 108u; c.r[5] = 192u; c.r[4] = obj;
        native_jsr(c, 0x06061E94u, thor::game::P73_4_FUNC_06061578);
    }
    c.r[6] = thor::game::P73_4_FUNC_06061304; c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x06061E9Eu, thor::game::P73_4_FUNC_0600E384);
    if (static_cast<int16_t>(ld16(sub + 10u)) == 20 && static_cast<int16_t>(ld16(sub + 8u)) == 1) {
        c.r[5] = (ld16(sub + 18u) != 0u)
            ? static_cast<uint32_t>(thor::game::p73_4_spawn_count(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)))
            : 1u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P73_4_FUNC_06061EE8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06061ED2u, thor::game::P73_4_FUNC_06062B32);
    if (c.r[0] != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P73_4_FUNC_06061A5A);
    }
}

/// @brief Native override for `0x0603EFA8`.
inline void p73_4_f_0603EFA8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    const uint32_t ref_obj = ld32(sub + 4u);
    c.r[4] = ref_obj;
    native_jsr(c, 0x0603EFCEu, 0x060193A6u);
    auto post_check = [&]() -> uint32_t {
        if (ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97) >= 5u && ld8(sub + 3u) > 60) {
            c.r[4] = obj;
            native_jsr(c, 0x0603F11Cu, thor::game::P73_4_FUNC_0601BCE4);
            c.r[5] = c.r[0]; c.r[4] = obj;
            native_jsr(c, 0x0603F122u, thor::game::P73_4_FUNC_0603F5B4);
            if (c.r[0] != 0u) {
                st8(sub + 3u, 0u);
                return 1u;
            }
            st8(sub + 3u, 60u);
        }
        return 0u;
    };
    const uint32_t lv = static_cast<uint32_t>(ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97));
    const uint32_t rng_lim = 0x0082u + lv * 3u;
    if (c.r[0] != 0u) {
        const uint32_t ang_saved = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 14u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 20u))));
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0603EFF2u, thor::game::P73_4_FUNC_0600406C);
        c.r[7] = rng_lim; c.r[6] = c.r[0]; c.r[5] = ref_obj; c.r[4] = obj;
        native_jsr(c, 0x0603EFFEu, thor::game::P73_4_FUNC_0601BB50);
        if (c.r[0] != 0u) {
            c.r[5] = ref_obj; c.r[4] = obj;
            native_jsr(c, 0x0603F00Au, thor::game::P73_4_FUNC_0603F248);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
            c.r[5] = ref_obj; c.r[4] = obj;
            native_jsr(c, 0x0603F018u, thor::game::P73_4_FUNC_0601B488);
            st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
            st8(sub + 3u, 0u);
            c.r[0] = post_check();
            return;
        }
        (void)ang_saved;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 20u))));
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0603F028u, thor::game::P73_4_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = ref_obj; c.r[4] = obj;
        native_jsr(c, 0x0603F032u, thor::game::P73_4_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            c.r[5] = ref_obj; c.r[4] = obj;
            native_jsr(c, 0x0603F03Eu, thor::game::P73_4_FUNC_0601BE20);
            if (c.r[0] == 0u) {
                c.r[5] = ref_obj; c.r[4] = obj;
                native_jsr(c, 0x0603F048u, thor::game::P73_4_FUNC_0601B488);
                c.r[5] = 30u; c.r[4] = c.r[0];
                native_jsr(c, 0x0603F050u, thor::game::P73_4_FUNC_0601B274);
                st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
                st8(sub + 3u, static_cast<uint8_t>(ld8(sub + 3u) + 1u));
                c.r[0] = post_check();
                return;
            }
        }
        st32(sub + 4u, 0u);
        c.r[6] = thor::game::P73_4_ADDR_060859F0; c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0603F066u, thor::game::P73_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 20u))));
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x0603F084u, thor::game::P73_4_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 14u))));
    c.r[6] = rng_lim; c.r[5] = c.r[0]; c.r[4] = obj;
    native_jsr(c, 0x0603F092u, thor::game::P73_4_FUNC_0601BBE8);
    if (c.r[0] != 0u) {
        st32(sub + 4u, c.r[0]);
        st8(sub + 3u, 0u);
        c.r[5] = c.r[0]; c.r[4] = obj;
        native_jsr(c, 0x0603F0A2u, thor::game::P73_4_FUNC_0601B488);
        st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    } else {
        int32_t ang = static_cast<int16_t>(ld16(sub + 34u)) + static_cast<int16_t>(ld16(sub + 12u));
        if (ang > 0x00B4) {
            ang -= 0x0168;
        } else if (ang <= -0x00B4) {
            ang += 0x0168;
        }
        st16(sub + 14u, static_cast<uint16_t>(ang));
        st8(sub + 3u, static_cast<uint8_t>(ld8(sub + 3u) + 1u));
    }
    c.r[0] = post_check();
}

/// @brief Dispatch P73 Packet-4 native overrides.
inline bool handle_p73_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06069184u: p73_4_f_06069184(c); return true;
    case 0x0605F22Cu: p73_4_f_0605F22C(c); return true;
    case 0x0603A840u: p73_4_f_0603A840(c); return true;
    case 0x06061E4Au: p73_4_f_06061E4A(c); return true;
    case 0x0603EFA8u: p73_4_f_0603EFA8(c); return true;
    case 0x06044894u: p73_4_f_06044894(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
