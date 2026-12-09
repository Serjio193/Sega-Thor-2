/// @file standalone_0th2_p65_69_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_4.hpp"
#include "thor/game/p65_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06047CD8`.
inline void p65_4_f_06047CD8(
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
    c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x06047CE8u, thor::game::P65_4_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint8_t param = m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE61);
    const int32_t oz = static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_POS_Z));
    const int32_t tz = static_cast<int16_t>(m.ld16(target + thor::game::P65_4_OFF_OBJ_POS_Z));
    if (param > 3u && oz == tz) {
        c.r[7] = 40u; c.r[6] = 16u; c.r[5] = target; c.r[4] = obj;
        call(c, 0x06047D10u, thor::game::P65_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD4C, 14u);
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 18u);
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD80, 80u);
            c.r[5] = 0x000F0000u; c.r[4] = obj;
            call(c, 0x06047D2Cu, thor::game::P65_4_FUNC_06047C20);
            m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32,
                 static_cast<uint32_t>(thor::game::p65_4_div2_trunc(static_cast<int32_t>(m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32)))));
            m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32,
                 static_cast<uint32_t>(thor::game::p65_4_div2_trunc(static_cast<int32_t>(m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32)))));
            m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Z, 0x00050000u);
            c.r[0] = 1u;
            return;
        }
    }
    if ((oz + 80) > tz && (oz - 80) < tz) {
        c.r[7] = static_cast<uint32_t>((static_cast<uint32_t>(param) + 7u) << 3);
        c.r[6] = 24u; c.r[5] = target; c.r[4] = obj;
        call(c, 0x06047D80u, thor::game::P65_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD4C, 14u);
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 9u);
            c.r[5] = 0x00030000u; c.r[4] = obj;
            call(c, 0x06047D96u, thor::game::P65_4_FUNC_06047C20);
            m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Z, 0x00060000u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06049106`.
inline void p65_4_f_06049106(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD4C)) < 38) {
        c.r[6] = thor::game::P65_4_ARG_0604918C; c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x06049120u, thor::game::P65_4_FUNC_0600E384);
        if ((m.ld32(obj + thor::game::P65_4_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD4C) + 38u));
            return;
        }
        m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD58, static_cast<uint16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD58) + 3u));
        m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD5A) + 3u));
        m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32));
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD4C)) >= 38 &&
        (m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj, 0u);
    }
}

/// @brief Native override for `0x0605D16A`.
inline void p65_4_f_0605D16A(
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
    const uint32_t obj = c.r[4], sub = obj + thor::game::P65_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD80) - 1);
    m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Z, 0u);
        m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32, 0u);
        m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32, 0u);
        c.r[4] = obj;
        tail(c, thor::game::P65_4_FUNC_0605D4C8);
        return;
    }
    c.r[5] = 1u; c.r[4] = obj; call(c, 0x0605D1A8u, thor::game::P65_4_FUNC_0605D9A6);
    c.r[4] = m.ld32(sub); call(c, 0x0605D1AEu, thor::game::P65_4_FUNC_06077988);
    m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 31) >> 4));
    c.r[4] = m.ld32(sub); call(c, 0x0605D1CCu, thor::game::P65_4_FUNC_06077948);
    m.st32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 26) >> 4));
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32));
    const int16_t sw = static_cast<int16_t>(m.ld16(sub + 32u) - 1);
    m.st16(sub + 32u, (sw < 0) ? 0u : static_cast<uint16_t>(sw));
    if ((m.ld16(thor::game::P65_4_ADDR_06088B0A) & 0x2Fu) == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P65_4_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x0606493A`.
inline void p65_4_f_0606493A(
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
    const uint32_t obj = c.r[4], sub = obj + thor::game::P65_4_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE62) != 0u) {
        m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD50, static_cast<uint16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD50) + 1u));
        const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P65_4_OFF_OBJ_BYTE62) - 1u);
        m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            return;
        }
    }
    m.st8(obj + thor::game::P65_4_OFF_OBJ_BYTE66, 0u);
    const int16_t state = static_cast<int16_t>(m.ld16(obj + thor::game::P65_4_OFF_OBJ_WORD7E));
    if (state == 2) {
        m.st16(obj, 0u);
        return;
    }
    if (state != 0 && state != 1) {
        return;
    }
    if (state == 0) {
        m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 1u);
    }
    c.r[5] = 0x0800u; c.r[4] = obj;
    call(c, 0x0606498Eu, 0x0600ED3Cu);
    const uint32_t found = c.r[0];
    if (found != 0u && static_cast<int16_t>(m.ld16(found)) > 0 &&
        m.ld8(found + thor::game::P65_4_OFF_OBJ_BYTE62) == 0u &&
        (m.ld8(found + thor::game::P65_4_OFF_OBJ_BYTE7) & 0x10u) == 0u) {
        m.st16(found + thor::game::P65_4_OFF_OBJ_WORD68, 0x7F7Fu);
    }
    if ((m.ld32(obj + thor::game::P65_4_OFF_OBJ_FLAGS8) & 0x03F0u) != 0u) {
        m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 2u);
        return;
    }
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_4_OFF_OBJ_VEL_Y32));
    c.r[4] = obj;
    call(c, 0x060649DAu, thor::game::P65_4_FUNC_06007854);
    if (c.r[0] != 0u) {
        const int32_t cnt = static_cast<int32_t>(m.ld32(sub + 4u)) + 1;
        m.st32(sub + 4u, static_cast<uint32_t>(cnt));
        if (cnt > 10) {
            m.st16(obj + thor::game::P65_4_OFF_OBJ_WORD7E, 2u);
        }
    } else {
        m.st32(sub + 4u, 0u);
    }
}

/// @brief Native override for `0x06018326` (OR-accumulate tile collision masks in AABB).
inline void p65_5_f_06018326(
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
    const int16_t dx = static_cast<int16_t>(c.r[5]);
    const int16_t dy = static_cast<int16_t>(c.r[6]);
    const int16_t hw = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_W));
    const int16_t hh = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_H));
    const int32_t x0 = static_cast<int16_t>(dx - hw) >> 3;
    const int32_t x1 = static_cast<int16_t>(dx + hw) >> 3;
    const int32_t y0 = static_cast<int16_t>(dy - hh) >> 3;
    const int32_t y1 = static_cast<int16_t>(dy + hh) >> 3;
    const int16_t nx = static_cast<int16_t>(x1 - x0 + 1);
    const int16_t ny = static_cast<int16_t>(y1 - y0 + 1);
    uint32_t row_ptr = thor::game::P65_5_ADDR_0609BAA0 +
        static_cast<uint32_t>((static_cast<int16_t>(y0) << 9) + (static_cast<int16_t>(x0) << 2));
    uint32_t acc = 0u;
    for (int32_t iy = 0; iy < ny; ++iy) {
        if (iy != 0) {
            poll();
        }
        uint32_t col_ptr = row_ptr;
        for (int32_t ix = 0; ix < nx; ++ix) {
            if (ix != 0) {
                poll();
            }
            acc |= m.ld32(col_ptr);
            col_ptr += 4u;
        }
        row_ptr += 0x0200u;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x060225F2`.
inline void p65_5_f_060225F2(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD52)) == 24 &&
        (m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 4u) != 0u) {
        const uint32_t child = m.ld32(sub + 24u);
        if (static_cast<int16_t>(m.ld16(child)) == -1) {
            c.r[5] = child;
            c.r[4] = obj;
            call(c, 0x0602261Eu, thor::game::P65_5_FUNC_06019386);
            c.r[6] = 0u;
            c.r[5] = 0x002EF300u;
            c.r[4] = child;
            call(c, 0x06022628u, thor::game::P65_5_FUNC_06019A34);
            c.r[6] = 1u;
            c.r[5] = 13u;
            c.r[4] = child;
            call(c, 0x06022632u, thor::game::P65_5_FUNC_0600B204);
            m.st8(child + thor::game::P65_5_OFF_OBJ_BYTE1E, 2u);
            m.st16(child + 2u, 128u);
            m.st32(child + thor::game::P65_5_OFF_OBJ_VEL_Z2,
                 m.ld32(child + thor::game::P65_5_OFF_OBJ_VEL_Z2) + 0x00300000u);
            m.st32(child + thor::game::P65_5_OFF_SUBSTRUCT_D4, 0x005A0000u);
            m.st16(sub + 28u, 1u);
            c.r[6] = 32u;
            c.r[5] = 106u;
            c.r[4] = obj;
            call(c, 0x06022658u, thor::game::P65_5_FUNC_06013924);
        }
    }
    if ((m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        call(c, 0x06022664u, thor::game::P65_5_FUNC_06018460);
        m.st8(obj + thor::game::P65_5_OFF_OBJ_DIR, static_cast<uint8_t>(m.ld16(sub + 6u)));
        c.r[4] = obj;
        tail(c, thor::game::P65_5_FUNC_06021934);
    }
}

/// @brief Native override for `0x0602A110` (sync sub+10 across matching type-83 actors).
inline void p65_5_f_0602A110(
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
    const int16_t val = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(sub + 10u)) == val) {
        return;
    }
    m.st16(sub + 10u, static_cast<uint16_t>(val));
    m.st16(obj + thor::game::P65_5_OFF_OBJ_WORD7E, 18u);
    m.st16(obj + thor::game::P65_5_OFF_OBJ_WORD4C, 6u);
    const uint8_t tag = m.ld8(obj + 4u);
    uint32_t entry = thor::game::P65_5_ARR_06089278;
    for (int32_t i = 0; i < 43; ++i) {
        if (i != 0) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(entry)) == 83 && m.ld8(entry + 4u) == tag) {
            m.st16(entry + thor::game::P65_5_OFF_SUBSTRUCT_D4 + 10u, static_cast<uint16_t>(val));
        }
        entry += 0x0114u;
    }
}

} // namespace

bool dispatch_0th2_p65_69_s7(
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
        case 0x06047CD8u: p65_4_f_06047CD8(c, m, call, tail, poll); return true;
        case 0x06049106u: p65_4_f_06049106(c, m, call, tail, poll); return true;
        case 0x0605D16Au: p65_4_f_0605D16A(c, m, call, tail, poll); return true;
        case 0x0606493Au: p65_4_f_0606493A(c, m, call, tail, poll); return true;
        case 0x06018326u: p65_5_f_06018326(c, m, call, tail, poll); return true;
        case 0x060225F2u: p65_5_f_060225F2(c, m, call, tail, poll); return true;
        case 0x0602A110u: p65_5_f_0602A110(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
