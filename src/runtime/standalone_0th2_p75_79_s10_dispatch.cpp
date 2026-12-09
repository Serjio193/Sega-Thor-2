/// @file standalone_0th2_p75_79_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 10.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p77_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06008FDC` (object/player overlay & HUD sprite renderer).
inline void native_06008FDC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t obj = c.r[4];
    c.r[15] -= 44u; // 32u saved regs (r14..r8, pr) + 12u local stack frame

    const int32_t rel_x = p77_3_rel_x(static_cast<int16_t>(m.ld16(obj + 16u)),
                                      static_cast<int16_t>(m.ld16(P77_3_ADDR_06096A60)));
    const int32_t rel_y = p77_3_rel_y(static_cast<int16_t>(m.ld16(obj + 20u)),
                                      static_cast<int16_t>(m.ld16(obj + 24u)),
                                      static_cast<int16_t>(m.ld16(P77_3_ADDR_06096A64)));
    constexpr uint32_t r9 = 0x0100u;
    constexpr int8_t r10_i8 = -15;
    constexpr uint8_t r11_u8 = 0u;

    auto call_9708_rect = [&](uint32_t ret_pc, uint32_t r5v) {
        const int32_t y0 = static_cast<int16_t>(m.ld16(obj + 0x88u)) + rel_y;
        const int32_t x0 = static_cast<int16_t>(m.ld16(obj + 0x84u)) + rel_x;
        const int32_t y1 = rel_y - static_cast<int16_t>(m.ld16(obj + 0x86u));
        const int32_t x1 = rel_x - static_cast<int16_t>(m.ld16(obj + 0x82u));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(y0));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(x0));
        c.r[7] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(x1);
        c.r[5] = r5v;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u)));
        call(c, ret_pc, P77_3_FUNC_06009708);
        c.r[15] += 8u;
    };

    auto call_953a = [&](uint32_t ret_pc, int32_t y_adj) {
        c.r[7] = r9;
        c.r[6] = static_cast<uint32_t>(rel_y - y_adj);
        c.r[5] = static_cast<uint32_t>(rel_x);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
        call(c, ret_pc, P77_3_FUNC_0600953A);
    };

    if (m.ld8(obj + 0x90u) != 0u) {
        c.r[6] = c.r[15];
        c.r[5] = obj + 0x90u;
        c.r[4] = P77_3_ADDR_06081F64;
        call(c, 0x06009020u, P77_3_FUNC_06008DF6);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            m.st8(obj + 0x90u, r11_u8);
        } else {
            const int8_t b34 = static_cast<int8_t>(m.ld8(obj + 34u));
            m.st8(c.r[15] + 8u, static_cast<uint8_t>(b34));
            const int32_t y0 = static_cast<int32_t>(b34) + rel_y +
                               (static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 12u))) >> 1);
            const int32_t x0 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 32u))) + rel_x;
            const int8_t b33 = static_cast<int8_t>(m.ld8(obj + 33u));
            c.r[15] -= 4u;
            m.st32(c.r[15], static_cast<uint32_t>(y0));
            c.r[15] -= 4u;
            m.st32(c.r[15], static_cast<uint32_t>(x0));
            m.st8(c.r[15] + 12u, static_cast<uint8_t>(b33));
            const int32_t y1 = p77_3_hud_bar_y(b33, static_cast<int8_t>(m.ld8(c.r[15] + 16u)),
                                               static_cast<int16_t>(m.ld16(obj + 12u)), rel_y);
            const int32_t x1 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 31u))) + rel_x;
            c.r[7] = static_cast<uint32_t>(y1);
            c.r[6] = static_cast<uint32_t>(x1);
            c.r[5] = 0u;
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u)));
            call(c, 0x0600906Cu, P77_3_FUNC_06009708);
            c.r[15] += 8u;
        }
    }

    if (m.ld8(P77_3_ADDR_06093218) != 0u) {
        const uint8_t spr_id = m.ld8(P77_3_ADDR_06081F49 + p77_3_nibble_table_index(m.ld8(obj + 0x8Eu)));
        m.st16(c.r[15], static_cast<uint16_t>(spr_id));
        const int8_t b34 = static_cast<int8_t>(m.ld8(obj + 34u));
        m.st8(c.r[15] + 4u, static_cast<uint8_t>(b34));
        const int32_t y0 = static_cast<int32_t>(b34) + rel_y + 4;
        const int32_t x0 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 32u))) + rel_x + 8;
        const int8_t b33 = static_cast<int8_t>(m.ld8(obj + 33u));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(y0));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(x0));
        m.st8(c.r[15] + 16u, static_cast<uint8_t>(b33));
        const int32_t y1 = static_cast<int32_t>(b33) + rel_y +
                           ((static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 12u))) -
                             static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 16u)))) >>
                            1);
        const int32_t x1 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 31u))) + rel_x - 8;
        c.r[7] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(x1);
        c.r[5] = 0u;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u)));
        call(c, 0x060090EEu, P77_3_FUNC_06009708);
        c.r[15] += 8u;
    }

    const uint32_t r5_masked = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + 0x8Bu))) & 126u;
    const int32_t r4_state = static_cast<int32_t>(static_cast<int8_t>(r5_masked));
    const int32_t prev_state = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 0x8Cu)));
    m.st8(obj + 0x8Cu, static_cast<uint8_t>(r5_masked));
    if (prev_state != r4_state) {
        m.st8(obj + 0x8Du, static_cast<uint8_t>(r10_i8));
    }
    if (r4_state != 0) {
        if ((r4_state & 2) != 0) {
            c.r[6] = c.r[15];
            c.r[5] = obj + 0x8Du;
            c.r[4] = P77_3_ADDR_06081F6D;
            call(c, 0x06009120u, P77_3_FUNC_06008DF6);
            if (static_cast<int8_t>(c.r[0]) == 0) {
                call_9708_rect(0x0600914Au, 1u);
            }
        } else {
            uint32_t seq_addr = 0u;
            if ((r4_state & 4) != 0)       { seq_addr = P77_3_ADDR_06081F70; }
            else if ((r4_state & 8) != 0)  { seq_addr = P77_3_ADDR_06081F79; }
            else if ((r4_state & 16) != 0) { seq_addr = P77_3_ADDR_06081F82; }
            else if ((r4_state & 32) != 0) { seq_addr = P77_3_ADDR_06081F91; }
            else if ((r4_state & 64) != 0) { seq_addr = P77_3_ADDR_06081FA8; }
            if (seq_addr != 0u) {
                c.r[6] = c.r[15];
                c.r[5] = obj + 0x8Du;
                c.r[4] = seq_addr;
                call(c, 0x06009486u, P77_3_FUNC_06008DF6);
                call_9708_rect(0x0600914Au, 0u);
            }
        }
    }

    if (m.ld8(obj + 0x8Fu) != 0u) {
        const uint8_t spr_id = m.ld8(P77_3_ADDR_06081F5B + p77_3_nibble_table_index(m.ld8(obj + 0x8Fu)));
        m.st16(c.r[15], static_cast<uint16_t>(spr_id));
        const int8_t b34 = static_cast<int8_t>(m.ld8(obj + 34u));
        m.st8(c.r[15] + 4u, static_cast<uint8_t>(b34));
        const int32_t y0 = static_cast<int32_t>(b34) + rel_y +
                           (static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 12u))) >> 1) + 10;
        const int32_t x0 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 32u))) + rel_x + 16;
        const int8_t b33 = static_cast<int8_t>(m.ld8(obj + 33u));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(y0));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(x0));
        m.st8(c.r[15] + 16u, static_cast<uint8_t>(b33));
        const int32_t y1 = p77_3_hud_bar_y(b33, static_cast<int8_t>(m.ld8(c.r[15] + 12u)),
                                           static_cast<int16_t>(m.ld16(obj + 12u)), rel_y);
        const int32_t x1 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + 31u))) + rel_x - 16;
        c.r[7] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(x1);
        c.r[5] = 0u;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u)));
        call(c, 0x06009224u, P77_3_FUNC_06009708);
        c.r[15] += 8u;
    }

    if ((m.ld16(obj + 0x8Au) & 0x0100u) != 0u) {
        if (m.ld8(obj + 0x92u) == 0u) { m.st8(obj + 0x92u, static_cast<uint8_t>(r10_i8)); }
        c.r[6] = c.r[15];
        c.r[5] = obj + 0x92u;
        c.r[4] = P77_3_ADDR_06081FB7;
        call(c, 0x06009248u, P77_3_FUNC_06008DF6);
        if (static_cast<int8_t>(c.r[0]) == 0) {
            call_9708_rect(0x06009276u, 0u);
        } else {
            m.st16(obj + 0x8Au, m.ld16(obj + 0x8Au) & 0xFEFFu);
            m.st8(obj + 0x92u, r11_u8);
        }
    }

    if ((m.ld16(obj + 0x8Au) & 0x0200u) != 0u) {
        if (m.ld8(obj + 0x91u) == 0u) { m.st8(obj + 0x91u, static_cast<uint8_t>(r10_i8)); }
        c.r[6] = c.r[15];
        c.r[5] = obj + 0x91u;
        c.r[4] = P77_3_ADDR_06081FC0;
        call(c, 0x060092A8u, P77_3_FUNC_06008DF6);
        if (static_cast<int8_t>(c.r[0]) == 0) {
            call_9708_rect(0x060092D6u, 0u);
        } else {
            m.st16(obj + 0x8Au, m.ld16(obj + 0x8Au) & 0xFDFFu);
            m.st8(obj + 0x91u, r11_u8);
        }
    }

    if (static_cast<int16_t>(m.ld16(obj)) == 1) {
        const uint32_t sub = obj + 0x00D4u;
        if ((m.ld16(obj + 0x8Au) & 0x0400u) != 0u) {
            if (m.ld8(sub) == 0u) {
                m.st8(sub, static_cast<uint8_t>(r10_i8));
                m.st8(sub + 1u, r11_u8);
            }
            c.r[6] = c.r[15];
            c.r[5] = sub;
            c.r[4] = P77_3_ADDR_06081FCF;
            call(c, 0x06009332u, P77_3_FUNC_06008DF6);
            if (static_cast<int8_t>(c.r[0]) == 0) {
                m.st8(sub + 1u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(sub + 1u)) + 1));
                call_953a(0x0600934Eu, static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub + 1u))) >> 1);
            } else {
                m.st16(obj + 0x8Au, m.ld16(obj + 0x8Au) & 0xFBFFu);
                m.st8(sub, r11_u8);
            }
        }
        if ((m.ld16(obj + 0x8Au) & 0x0800u) != 0u) {
            if (m.ld8(sub + 2u) == 0u) { m.st8(sub + 2u, static_cast<uint8_t>(r10_i8)); }
            c.r[6] = c.r[15];
            c.r[5] = sub + 2u;
            c.r[4] = P77_3_ADDR_06081FEA;
            call(c, 0x06009380u, P77_3_FUNC_06008DF6);
            if (static_cast<int8_t>(c.r[0]) == 0) {
                call_953a(0x06009390u, 0);
            } else {
                m.st16(obj + 0x8Au, (m.ld16(obj + 0x8Au) & 0xF7FFu) | 0x1000u);
                m.st8(sub + 2u, r11_u8);
                m.st8(sub + 3u, r11_u8);
            }
        }
        if ((m.ld16(obj + 0x8Au) & 0x1000u) != 0u) {
            if (m.ld8(sub + 3u) == 0u) { m.st8(sub + 3u, static_cast<uint8_t>(r10_i8)); }
            c.r[6] = c.r[15];
            c.r[5] = sub + 3u;
            c.r[4] = P77_3_ADDR_06082005;
            call(c, 0x060093CEu, P77_3_FUNC_06008DF6);
            if (static_cast<int8_t>(c.r[0]) == 0) {
                call_953a(0x060093DEu, 0);
            } else {
                m.st16(obj + 0x8Au, m.ld16(obj + 0x8Au) & 0xEFFFu);
                m.st8(sub + 3u, r11_u8);
            }
        }
        if (m.ld8(P77_3_ADDR_06088B05) != 0u) {
            if (m.ld8(sub + 4u) == 0u) { m.st8(sub + 4u, static_cast<uint8_t>(r10_i8)); }
            c.r[6] = c.r[15];
            c.r[5] = sub + 4u;
            c.r[4] = P77_3_ADDR_0608201A;
            call(c, 0x0600942Eu, P77_3_FUNC_06008DF6);
            call_953a(0x06009438u, 0);
        }
        if ((m.ld16(obj + 0x8Au) & 0x4000u) != 0u) {
            if (m.ld8(sub + 5u) == 0u) { m.st8(sub + 5u, static_cast<uint8_t>(r10_i8)); }
            c.r[6] = c.r[15];
            c.r[5] = sub + 5u;
            c.r[4] = P77_3_ADDR_0608202D;
            call(c, 0x0600945Au, P77_3_FUNC_06008DF6);
            if (static_cast<int8_t>(c.r[0]) == 0) {
                call_953a(0x0600946Au, 0);
            } else {
                m.st16(obj + 0x8Au, m.ld16(obj + 0x8Au) & 0xBFFFu);
                m.st8(sub + 5u, r11_u8);
            }
        }
    }

    c.r[15] += 44u;
}

} // namespace

bool dispatch_0th2_p75_79_s10(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06008FDCu: native_06008FDC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
