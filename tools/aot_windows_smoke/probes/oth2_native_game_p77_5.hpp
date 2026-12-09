#pragma once
/**
 * @file oth2_native_game_p77_5.hpp
 * @brief Direct-call native overrides for P77 Packet-5 game functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002E5FD6`, `0x0607AC86`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p77_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E5FD6` (TH2_LOW).
inline void native_002E5FD6(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[15] -= 24u;
    const uint32_t sp_base = c.r[15];

    native_jsr(c, 0x002E5FEEu, thor::game::P77_5_FUNC_002E5F14);

    const uint32_t r12 = arg0 + 24u;
    st32(sp_base + 16u, thor::game::P77_5_ADDR_2FDF3C);
    st16(sp_base + 20u, static_cast<uint16_t>(arg0 + 0x0080u));
    st16(sp_base + 12u, static_cast<uint16_t>(arg0 + 100u));

    for (int32_t i = 0; i < 5; ++i) {
        if (i > 0) {
            SH2_POLL(c);
        }
        const uint8_t color = thor::game::p77_5_entry_color(
            ld8(thor::game::P77_5_ADDR_2FDF56),
            static_cast<int8_t>(ld8(ld32(sp_base + 16u))),
            i);
        st8(sp_base, color);

        const uint32_t slot_addr = thor::game::P77_5_ADDR_8898C + static_cast<uint32_t>(i * 4);
        const uint32_t y_coord = arg1 + static_cast<uint32_t>(i * 10);
        if (ld32(slot_addr) != 0xFFFFFFFFu) {
            st16(sp_base + 4u, static_cast<uint16_t>(y_coord));
            st32(sp_base + 8u, slot_addr);
            c.r[7] = static_cast<uint32_t>(color);
            c.r[6] = y_coord;
            c.r[5] = r12;
            c.r[4] = ld32(slot_addr);
            native_jsr(c, thor::game::P77_5_RET_2E7638[i], thor::game::P77_5_FUNC_002E7638);

            c.r[7] = static_cast<uint32_t>(static_cast<int8_t>(ld8(sp_base)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base + 4u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base + 20u)));
            c.r[4] = ld32(ld32(sp_base + 8u));
            native_jsr(c, thor::game::P77_5_RET_2E5D3A[i], thor::game::P77_5_FUNC_002E5D3A);
        } else {
            c.r[15] -= 4u;
            st32(c.r[15], 1u);
            c.r[7] = 7u;
            c.r[6] = y_coord;
            c.r[5] = r12;
            c.r[4] = thor::game::P77_5_ADDR_2EC8B2;
            native_jsr(c, thor::game::P77_5_RET_2E73FC_ALT[i], thor::game::P77_5_FUNC_002E73FC);
            c.r[15] += 4u;
        }

        c.r[15] -= 4u;
        st32(c.r[15], 1u);
        st16(c.r[15] + 8u, static_cast<uint16_t>(y_coord));
        c.r[7] = 5u;
        c.r[6] = y_coord;
        c.r[5] = r12;
        c.r[4] = thor::game::P77_5_ADDR_2EC875;
        native_jsr(c, thor::game::P77_5_RET_2E73FC_MAIN[i], thor::game::P77_5_FUNC_002E73FC);
        c.r[15] += 4u;

        c.r[7] = static_cast<uint32_t>(ld8(sp_base));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base + 4u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_base + 12u)));
        c.r[4] = ld32(thor::game::P77_5_ADDR_8893C + static_cast<uint32_t>(i * 4));
        native_jsr(c, thor::game::P77_5_RET_2E76F8[i], thor::game::P77_5_FUNC_002E76F8);
    }

    c.r[15] += 24u;
}

/// @brief Native override for `0x0607AC86` (0TH2).
inline void native_0607AC86(SH2Context& c) {
    using namespace thor::game;

    const uint8_t st0 = ld8(P77_5_ADDR_885CC);
    if (st0 == 4u) {
        goto label_epilogue_switch;
    }
    if (st0 == 0u || st0 == 1u || st0 == 3u) {
        st8(P77_5_ADDR_885CC, 3u);
        goto label_epilogue_switch;
    }

    {
        const uint8_t cmd = ld8(P77_5_ADDR_88563);
        if (cmd == 0u) {
            st8(P77_5_ADDR_88550, ld8(0x20100031u));
            st8(P77_5_ADDR_88550 + 1u, ld8(0x20100033u));
            const uint16_t w = static_cast<uint16_t>(
                (static_cast<uint32_t>(ld8(0x20100035u)) << 8)
                | static_cast<uint32_t>(ld8(0x20100037u)));
            st16(P77_5_ADDR_88550 + 2u, w);
            const uint32_t l = (static_cast<uint32_t>(ld8(0x20100039u)) << 24)
                | (static_cast<uint32_t>(ld8(0x2010003Bu)) << 16)
                | (static_cast<uint32_t>(ld8(0x2010003Du)) << 8)
                | static_cast<uint32_t>(ld8(0x2010003Fu));
            st32(P77_5_ADDR_88550 + 4u, l);
            st8(P77_5_ADDR_88550 + 8u, ld8(P77_5_ADDR_SMPC_OREG0));
            st8(P77_5_ADDR_8855C, 1u);
            return;
        }
        if (cmd == 2u) {
            if (ld8(P77_5_ADDR_88594) == 0u) {
                if ((ld8(P77_5_ADDR_SMPC_SF) & 0x80u) == 0x80u) {
                    st8(P77_5_ADDR_885CC, 3u);
                    goto label_epilogue_switch;
                }
                for (uint32_t r5 = 0u; r5 < 7u; ++r5) {
                    if (r5 > 0u) {
                        SH2_POLL(c);
                    }
                    const uint32_t oreg_off = (7u - r5) << 1;
                    const uint8_t b = ld8(P77_5_ADDR_SMPC_OREG0 + oreg_off);
                    st8(ld32(P77_5_ADDR_885A4) + r5, b);
                }
                st8(P77_5_ADDR_88594, 1u);
                st8(P77_5_ADDR_885CC, 2u);
                return;
            }
        } else if (cmd != 1u) {
            goto label_epilogue_switch;
        }
    }

    // Case 1 (and fallthrough from Case 2 when 0x06088594 != 0)
    {
        const uint8_t sf1 = ld8(P77_5_ADDR_SMPC_SF);
        bool ok = ((sf1 & 0xC0u) == 0xC0u) && (ld32(P77_5_ADDR_885C8) == 0u);
        if (!ok) {
            const uint8_t sf2 = ld8(P77_5_ADDR_SMPC_SF);
            ok = ((sf2 & 0xC0u) == 0x80u) && (ld32(P77_5_ADDR_885C8) != 0u);
        }
        if (!ok) {
            st8(P77_5_ADDR_885CC, 3u);
            goto label_epilogue_switch;
        }

        st8(P77_5_ADDR_885CC, 0u);
        st32(P77_5_ADDR_885C0, P77_5_ADDR_SMPC_OREG0);

        while (ld32(P77_5_ADDR_885C4) < 2u) {
            SH2_POLL(c);
            if (static_cast<int32_t>(ld32(P77_5_ADDR_885D0)) <= 0) {
                const uint8_t hdr = ld8(ld32(P77_5_ADDR_885C0));
                st32(P77_5_ADDR_885D0, hdr & 0x0Fu);
                const uint32_t out_off = ld32(P77_5_ADDR_885C4) << 1;
                const uint32_t out_base = ld32(P77_5_ADDR_885B4);
                st8(out_base + out_off, hdr & 0xF0u);
                const uint8_t hdr2 = ld8(ld32(P77_5_ADDR_885C0));
                st8(ld32(P77_5_ADDR_885B4) + (ld32(P77_5_ADDR_885C4) << 1) + 1u, hdr2 & 0x0Fu);
                st32(P77_5_ADDR_885C8, ld32(P77_5_ADDR_885C8) + 1u);
                if (ld32(P77_5_ADDR_885D0) != 0u) {
                    st8(P77_5_ADDR_885DC, 1u);
                } else if (ld8(ld32(P77_5_ADDR_885C0)) != 0xFFu) {
                    st32(P77_5_ADDR_88570, ld32(P77_5_ADDR_88570) + 1u);
                }
                st32(P77_5_ADDR_885C0, ld32(P77_5_ADDR_885C0) + 2u);
                native_jsr(c, 0x0607AE5Cu, P77_5_FUNC_0607B250);
                if (ld8(P77_5_ADDR_885CC) == 2u) {
                    goto label_epilogue_switch;
                }
            }
            st32(P77_5_ADDR_885D4, 0u);

            while (static_cast<int32_t>(ld32(P77_5_ADDR_885D0)) > 0) {
                SH2_POLL(c);
                const uint32_t cur_d0 = ld32(P77_5_ADDR_885D0);
                if (ld32(P77_5_ADDR_885D4) == cur_d0) {
                    st8(P77_5_ADDR_885CC, 3u);
                    break;
                }
                st32(P77_5_ADDR_885D4, cur_d0);

                if (ld8(P77_5_ADDR_885DC) == 1u) {
                    st8(P77_5_ADDR_885DC, 0u);
                    const uint8_t b = ld8(ld32(P77_5_ADDR_885C0));
                    if ((b & 0xF0u) == 0xF0u) {
                        c.r[4] = b & 0xF0u;
                        native_jsr(c, 0x0607AEE0u, P77_5_FUNC_0607B45A);
                        c.r[4] = ld8(ld32(P77_5_ADDR_885C0)) & 0x0Fu;
                        native_jsr(c, 0x0607AEE8u, P77_5_FUNC_0607B474);
                        st32(P77_5_ADDR_88570, ld32(P77_5_ADDR_88570) + 1u);
                        native_jsr(c, 0x0607AEF4u, P77_5_FUNC_0607B238);
                        if (ld8(P77_5_ADDR_885CC) == 1u) {
                            break;
                        }
                        st8(P77_5_ADDR_885DC, 1u);
                        st32(P77_5_ADDR_885D0, ld32(P77_5_ADDR_885D0) - 1u);
                    } else {
                        c.r[4] = ((b & 0xF0u) == 0xE0u && b == 0xE3u) ? 0x20u : (b & 0xF0u);
                        native_jsr(c, 0x0607AF36u, P77_5_FUNC_0607B45A);
                        const uint8_t b2 = ld8(ld32(P77_5_ADDR_885C0));
                        if ((b2 & 0x0Fu) == 0u) {
                            st8(P77_5_ADDR_885DD, 1u);
                        } else {
                            st8(P77_5_ADDR_885D9, b2 & 0x0Fu);
                        }
                        st8(P77_5_ADDR_885DE, 1u);
                    }
                    st32(P77_5_ADDR_885C0, ld32(P77_5_ADDR_885C0) + 2u);
                    native_jsr(c, 0x0607AF70u, P77_5_FUNC_0607B250);
                    if (ld8(P77_5_ADDR_885CC) == 2u) {
                        break;
                    }
                }

                if (ld8(P77_5_ADDR_885DD) == 1u) {
                    st8(P77_5_ADDR_885DD, 0u);
                    st8(P77_5_ADDR_885D9, ld8(ld32(P77_5_ADDR_885C0)));
                    st32(P77_5_ADDR_885C0, ld32(P77_5_ADDR_885C0) + 2u);
                    native_jsr(c, 0x0607AF9Au, P77_5_FUNC_0607B250);
                    if (ld8(P77_5_ADDR_885CC) == 2u) {
                        break;
                    }
                }

                if (ld8(P77_5_ADDR_885DE) == 1u) {
                    st8(P77_5_ADDR_885DE, 0u);
                    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(P77_5_ADDR_885D9)));
                    native_jsr(c, 0x0607AFB8u, P77_5_FUNC_0607B474);
                    const uint8_t max_len = ld8(P77_5_ADDR_88568);
                    const uint8_t d9 = ld8(P77_5_ADDR_885D9);
                    const uint8_t d8 = (d9 >= max_len) ? max_len : d9;
                    st8(P77_5_ADDR_885D8, d8);
                    if (d9 >= d8) {
                        const uint32_t cur_p = ld32(P77_5_ADDR_885C0);
                        if (cur_p + (static_cast<uint32_t>(d9) << 1) > P77_5_ADDR_SMPC_SF) {
                            st8(P77_5_ADDR_885E1, 1u);
                            if (cur_p + (static_cast<uint32_t>(d8) << 1) > P77_5_ADDR_SMPC_SF) {
                                st8(P77_5_ADDR_885DF, 1u);
                                st8(P77_5_ADDR_885DB, static_cast<uint8_t>(d9 - d8));
                                const int32_t half = p77_5_half_diff_trunc(P77_5_ADDR_SMPC_SF, cur_p);
                                st8(P77_5_ADDR_885DA, static_cast<uint8_t>(static_cast<int8_t>(d8) - half));
                                c.r[4] = P77_5_ADDR_SMPC_SF;
                                native_jsr(c, 0x0607B024u, P77_5_FUNC_0607B29C);
                                st8(P77_5_ADDR_885CC, 2u);
                                break;
                            }
                            st8(P77_5_ADDR_885E0, 1u);
                            const int32_t half = p77_5_half_diff_trunc(P77_5_ADDR_SMPC_SF, cur_p);
                            st8(P77_5_ADDR_885DB, static_cast<uint8_t>(static_cast<int8_t>(d9) - half));
                            st8(P77_5_ADDR_88588, 2u);
                            st32(P77_5_ADDR_8858C, cur_p);
                            st32(P77_5_ADDR_885C0, P77_5_ADDR_SMPC_SF);
                        } else {
                            st8(P77_5_ADDR_88588, 2u);
                            st32(P77_5_ADDR_8858C, cur_p);
                            st32(P77_5_ADDR_885C0, cur_p + (static_cast<uint32_t>(d9) << 1));
                            st8(P77_5_ADDR_885E0, 1u);
                        }
                    }
                }

                if (ld8(P77_5_ADDR_885DF) == 1u) {
                    st8(P77_5_ADDR_885DF, 0u);
                    const uint8_t da = ld8(P77_5_ADDR_885DA);
                    uint32_t limit = 0u;
                    if (da > 32u) {
                        limit = P77_5_ADDR_SMPC_SF;
                        st8(P77_5_ADDR_885DF, 1u);
                        st8(P77_5_ADDR_885DA, static_cast<uint8_t>(static_cast<int8_t>(da) - 32));
                    } else {
                        st8(P77_5_ADDR_885E0, 1u);
                        limit = P77_5_ADDR_SMPC_OREG0 + (static_cast<uint32_t>(da) << 1);
                        st8(P77_5_ADDR_885DA, 0u);
                    }
                    while (ld32(P77_5_ADDR_885C0) < limit) {
                        SH2_POLL(c);
                        const uint32_t src = ld32(P77_5_ADDR_885C0);
                        const uint32_t dst = ld32(P77_5_ADDR_88590);
                        st8(dst, ld8(src));
                        st32(P77_5_ADDR_88590, dst + 1u);
                        st32(P77_5_ADDR_885C0, src + 2u);
                    }
                    if (ld8(P77_5_ADDR_885DF) == 1u) {
                        native_jsr(c, 0x0607B0D6u, P77_5_FUNC_0607B250);
                        if (ld8(P77_5_ADDR_885CC) == 2u) {
                            break;
                        }
                    }
                }

                if (ld8(P77_5_ADDR_885E0) == 1u) {
                    st8(P77_5_ADDR_885E0, 0u);
                    native_jsr(c, 0x0607B0EEu, P77_5_FUNC_0607B2D2);
                    st32(P77_5_ADDR_88570, ld32(P77_5_ADDR_88570) + 1u);
                    native_jsr(c, 0x0607B0FAu, P77_5_FUNC_0607B238);
                    if (ld8(P77_5_ADDR_885CC) == 1u) {
                        break;
                    }
                    if (ld8(P77_5_ADDR_885E1) == 0u) {
                        st32(P77_5_ADDR_885D0, ld32(P77_5_ADDR_885D0) - 1u);
                        st8(P77_5_ADDR_885DC, 1u);
                    }
                    native_jsr(c, 0x0607B118u, P77_5_FUNC_0607B250);
                    if (ld8(P77_5_ADDR_885CC) == 2u) {
                        break;
                    }
                }

                if (ld8(P77_5_ADDR_885E1) == 1u) {
                    st8(P77_5_ADDR_885E1, 0u);
                    const uint32_t cur_p = ld32(P77_5_ADDR_885C0);
                    const uint32_t end_p = cur_p + (static_cast<uint32_t>(ld8(P77_5_ADDR_885DB)) << 1);
                    if (end_p > P77_5_ADDR_SMPC_SF) {
                        st8(P77_5_ADDR_885E1, 1u);
                        const int32_t half = p77_5_half_diff_trunc(P77_5_ADDR_SMPC_SF, cur_p);
                        st8(P77_5_ADDR_885DB,
                            static_cast<uint8_t>(static_cast<int8_t>(ld8(P77_5_ADDR_885DB)) - half));
                        st32(P77_5_ADDR_885C0, P77_5_ADDR_SMPC_SF);
                    } else {
                        st32(P77_5_ADDR_885C0, end_p);
                        st8(P77_5_ADDR_885DC, 1u);
                        st32(P77_5_ADDR_885D0, ld32(P77_5_ADDR_885D0) - 1u);
                        st8(P77_5_ADDR_885DB, 0u);
                    }
                    native_jsr(c, 0x0607B1B6u, P77_5_FUNC_0607B250);
                    if (ld8(P77_5_ADDR_885CC) == 2u) {
                        break;
                    }
                }
            }

            if (static_cast<int32_t>(ld32(P77_5_ADDR_885D0)) <= 0) {
                st32(P77_5_ADDR_885C4, ld32(P77_5_ADDR_885C4) + 1u);
            }
            if (ld8(P77_5_ADDR_885CC) != 0u) {
                break;
            }
        }
    }

label_epilogue_switch:
    const uint8_t st = ld8(P77_5_ADDR_885CC);
    const uint8_t r5 = ld8(P77_5_ADDR_88562);
    if (st == 0u || st == 1u || st == 3u || st == 4u) {
        st8(P77_5_ADDR_SMPC_IREG0, p77_5_smpc_ireg0_ready(r5));
    } else if (st == 2u) {
        st8(P77_5_ADDR_88562, static_cast<uint8_t>(~r5));
        st8(P77_5_ADDR_SMPC_IREG0, ld8(P77_5_ADDR_88562) & 0x80u);
    }
}

} // namespace thor::probe
