/// @file standalone_0th2_p70_74_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 20.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603245C`.
inline void p73_3_f_0603245C(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 8u; c.r[4] = obj;
        call(c, 0x06032482u, thor::game::P73_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C, m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE65) ^ 2u);
        if (static_cast<int32_t>(m.ld32(obj + thor::game::P73_3_OFF_OBJ_VEL_Z)) <= 0) {
            m.st32(obj + thor::game::P73_3_OFF_OBJ_VEL_Z, 0x0003C000u);
        }
        m.st8(sub, m.ld8(sub) & 0xFDu);
        m.st8(obj + thor::game::P73_3_OFF_OBJ_BYTE7, (m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE7) & 0xF7u) | 16u);
        return;
    }
    if (m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80) != 0u) {
        m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD8A, 0u);
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer <= 0) {
            const bool has_hp = (m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD72) != 0u);
            const uint8_t lv = m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61);
            if (lv > 5u) {
                c.r[6] = 0x060856ECu; c.r[5] = has_hp ? 0u : 10u; c.r[4] = obj;
                call(c, 0x060324F8u, thor::game::P73_3_FUNC_0601BF98);
                if (has_hp) {
                    m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(30 - static_cast<int32_t>(lv) * 4));
                    m.st8(obj + thor::game::P73_3_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE7) & 0xEFu);
                }
            } else {
                c.r[6] = 0x060856ECu; c.r[5] = has_hp ? 8u : 9u; c.r[4] = obj;
                call(c, 0x06032524u, thor::game::P73_3_FUNC_0601BF98);
            }
        }
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603252Eu, thor::game::P73_3_FUNC_060189E2);
    const uint32_t res = c.r[0];
    const uint8_t lv = m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61);
    if (res == 1u) {
        if (lv > 5u) {
            c.r[5] = 1u; c.r[4] = obj;
            call(c, 0x06032570u, thor::game::P73_3_FUNC_0600B1E6);
        }
    } else if (res == 2u || res == 4u || res == 6u) {
        if (lv > 5u) {
            if (m.ld16(obj + thor::game::P73_3_OFF_OBJ_STATE76) != 1u) {
                c.r[5] = 1u; c.r[4] = obj;
                call(c, 0x0603258Cu, thor::game::P73_3_FUNC_0600B1E6);
            }
            m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, 8u);
        } else {
            m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(60 - static_cast<int32_t>(lv) * 2));
        }
    } else if (res == 3u) {
        m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD8A, 0u);
        c.r[6] = 0x060856ECu; c.r[5] = 11u; c.r[4] = obj;
        call(c, 0x060325B6u, thor::game::P73_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06065380`.
inline void p73_3_f_06065380(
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
    const uint32_t obj = c.r[4];
    const uint32_t flags = m.ld32(obj + thor::game::P73_3_OFF_OBJ_FLAGS8);
    if ((flags & 0x1C00u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    auto tail_flags = [&](uint32_t v) -> uint32_t {
        if ((v & 0x20000000u) != 0u) {
            return 1u;
        }
        return (v & 0x00700000u) >> 20;
    };
    if ((flags & 0x0080u) != 0u) {
        const int32_t x = static_cast<int16_t>(m.ld16(obj + 16u));
        const int32_t sx = static_cast<int16_t>(m.ld16(obj + 38u));
        c.r[5] = static_cast<uint32_t>(((flags & 0x2000u) != 0u) ? (x + sx + 4) : (x - sx - 4));
        c.r[4] = obj;
        call(c, 0x060653B2u, thor::game::P73_3_FUNC_06065520);
        c.r[0] = tail_flags(c.r[0]);
        return;
    }
    if ((flags & 0x0100u) != 0u) {
        const int32_t y = static_cast<int16_t>(m.ld16(obj + 20u));
        const int32_t sy = static_cast<int16_t>(m.ld16(obj + 40u));
        c.r[5] = static_cast<uint32_t>(((flags & 0x8000u) != 0u) ? (y + sy + 4) : (y - sy - 4));
        c.r[4] = obj;
        call(c, 0x060653EAu, thor::game::P73_3_FUNC_06065586);
        c.r[0] = tail_flags(c.r[0]);
        return;
    }
    if ((flags & 0x0200u) != 0u) {
        c.r[0] = tail_flags(m.ld32(obj + 72u));
        return;
    }
    uint32_t ref_obj = 0u;
    if ((flags & 0x0030u) != 0u) {
        if (m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE29) != 0u) {
            ref_obj = m.ld32(obj + thor::game::P73_3_OFF_OBJ_FIELD_C4);
        }
    } else if ((flags & 0x0040u) != 0u && (flags & 0x00040000u) != 0u) {
        ref_obj = m.ld32(obj + thor::game::P73_3_OFF_OBJ_FIELD_C8);
    }
    if (ref_obj != 0u && static_cast<int16_t>(m.ld16(ref_obj)) > 0) {
        const int8_t mask = static_cast<int8_t>(m.ld16(ref_obj + thor::game::P73_3_OFF_OBJ_WORD8A) & 0xFFu);
        const int8_t fb = static_cast<int8_t>(m.ld8(ref_obj + thor::game::P73_3_OFF_OBJ_BYTE5F));
        c.r[0] = static_cast<uint32_t>(thor::game::p73_3_decode_hit_bit(mask, fb));
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600AF04`.
inline void p73_3_f_0600AF04(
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
    const uint32_t sp = c.r[15] - 0x0340u;
    c.r[15] = sp;
    const uint32_t list_buf = sp + 0x0300u;
    int32_t draw_cnt = 0;
    int32_t vis_cnt = 0;
    uint32_t slot = 0x06088D14u;
    for (int32_t i = 0; i < 64; ++i, slot += 0x0114u) {
        poll();
        if (static_cast<int16_t>(m.ld16(slot)) > 0) {
            m.st8(list_buf + static_cast<uint32_t>(draw_cnt), static_cast<uint8_t>(i));
            ++draw_cnt;
            if ((m.ld8(slot + thor::game::P73_3_OFF_OBJ_BYTE7) & 1u) == 0u) {
                m.st8(0x06091714u + static_cast<uint32_t>(vis_cnt), static_cast<uint8_t>(i));
                ++vis_cnt;
            }
        }
    }
    m.st16(0x06091744u, static_cast<uint16_t>(vis_cnt));
    uint32_t chain_p = sp;
    slot = 0x06088D14u;
    for (int32_t i = 0; i < 64; ++i, slot += 0x0114u) {
        poll();
        if (static_cast<int16_t>(m.ld16(slot)) > 0
            && m.ld32(slot + thor::game::P73_3_OFF_OBJ_FIELD_C8) != 0u) {
            m.st32(chain_p, slot);
            m.st32(chain_p + 4u, 0u);
            m.st32(chain_p + 8u, 0u);
            int16_t min_z = static_cast<int16_t>(m.ld16(slot + 24u));
            uint32_t cur = m.ld32(slot + thor::game::P73_3_OFF_OBJ_FIELD_C8);
            while (cur != 0u) {
                poll();
                const int16_t cz = static_cast<int16_t>(m.ld16(cur + 24u));
                if (cz < min_z) {
                    min_z = cz;
                    if ((m.ld32(cur + 8u) & 0x00080000u) == 0u) {
                        m.st32(chain_p + 4u, m.ld32(chain_p + 4u) + m.ld32(cur + 56u));
                        m.st32(chain_p + 8u, m.ld32(chain_p + 8u) + m.ld32(cur + 60u));
                    }
                }
                cur = m.ld32(cur + thor::game::P73_3_OFF_OBJ_FIELD_C8);
            }
            chain_p += 12u;
        }
    }
    m.st32(chain_p, 0u);
    for (uint32_t p = sp; m.ld32(p) != 0u; p += 12u) {
        poll();
        const uint32_t tgt = m.ld32(p);
        m.st32(tgt + 56u, m.ld32(tgt + 56u) + m.ld32(p + 4u));
        m.st32(tgt + 60u, m.ld32(tgt + 60u) + m.ld32(p + 8u));
    }
    for (int32_t k = 0; k < draw_cnt; ++k) {
        poll();
        const int32_t idx = static_cast<int8_t>(m.ld8(list_buf + static_cast<uint32_t>(k)));
        const uint32_t o = m.ld32(0x06088B14u + (static_cast<uint32_t>(idx) << 2));
        c.r[4] = o;
        call(c, 0x0600B062u, thor::game::P73_3_FUNC_0600B0E8);
        c.r[4] = o;
        call(c, 0x0600B066u, thor::game::P73_3_FUNC_0600C9C8);
    }
    c.r[15] = sp + 0x0340u;
}

/// @brief Native override for `0x060394D8`.
inline void p73_3_f_060394D8(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80)) < 0) {
        const uint32_t b4 = static_cast<uint32_t>(m.ld8(sub + 4u)) & 1u;
        c.r[5] = b4 + 20u; c.r[4] = obj;
        call(c, 0x0603950Au, thor::game::P73_3_FUNC_0600B1E6);
        m.st16(sub + 24u, 0u);
        const int8_t b27 = static_cast<int8_t>(m.ld8(sub + 27u) + b4);
        m.st8(sub + 27u, static_cast<uint8_t>(b27));
        const int32_t b26 = (b4 != 0u) ? (-static_cast<int32_t>(b27) + 1) : static_cast<int32_t>(b27);
        m.st8(sub + 26u, static_cast<uint8_t>(b26 + 3));
        const int32_t lv = static_cast<int32_t>(m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61));
        const int32_t w80 = (b4 != 0u) ? (-lv - 1) : lv;
        m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(w80 + 60));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06039582u, thor::game::P73_3_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    const uint8_t f24 = m.ld8(sub + 24u);
    if ((f24 & 0x80u) != 0u) {
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80));
        if (timer > 0) {
            m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
        } else {
            c.r[6] = 0x0608585Cu; c.r[5] = 2u; c.r[4] = obj;
            call(c, 0x06039658u, thor::game::P73_3_FUNC_0601BF98);
        }
        m.st16(sub + 24u + 56u, static_cast<uint16_t>(m.ld16(sub + 24u + 56u) + 1u));
        return;
    }
    if ((f24 & 32u) != 0u) {
        m.st8(sub + 24u, f24 & 0xDFu);
        const int8_t b27 = static_cast<int8_t>(static_cast<int8_t>(m.ld8(sub + 27u)) - 1);
        m.st8(sub + 27u, static_cast<uint8_t>(b27));
        if (b27 <= 0) {
            m.st16(sub + 80u, static_cast<uint16_t>(m.ld16(sub + 80u) + 1u));
            m.st8(sub + 24u, m.ld8(sub + 24u) | 0x80u);
        }
        return;
    }
    if ((f24 & 64u) != 0u) {
        const int8_t b27 = static_cast<int8_t>(m.ld8(sub + 27u));
        const uint32_t b4 = static_cast<uint32_t>(m.ld8(sub + 4u)) & 1u;
        const int32_t b26 = (b4 != 0u) ? (-static_cast<int32_t>(b27) + 1) : static_cast<int32_t>(b27);
        m.st8(sub + 26u, static_cast<uint8_t>(b26 + 3));
        m.st8(sub + 24u, f24 & 0xBFu);
        return;
    }
    m.st16(sub + 80u, static_cast<uint16_t>(m.ld16(sub + 80u) + 1u));
    const int8_t b26 = static_cast<int8_t>(m.ld8(sub + 26u));
    if (b26 > 0) {
        m.st8(sub + 26u, static_cast<uint8_t>(b26 - 1));
        return;
    }
    const uint8_t b5 = m.ld8(sub + 5u);
    if ((b5 & 1u) != 0u) {
        m.st8(sub + 24u, f24 | 32u);
    } else if ((b5 & 4u) != 0u) {
        m.st8(sub + 24u, f24 | 64u);
    } else {
        m.st16(sub + 80u, static_cast<uint16_t>(m.ld16(sub + 80u) - 1u));
    }
}

} // namespace

bool dispatch_0th2_p70_74_s20(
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
        case 0x0603245Cu: p73_3_f_0603245C(c, m, call, tail, poll); return true;
        case 0x06065380u: p73_3_f_06065380(c, m, call, tail, poll); return true;
        case 0x0600AF04u: p73_3_f_0600AF04(c, m, call, tail, poll); return true;
        case 0x060394D8u: p73_3_f_060394D8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
