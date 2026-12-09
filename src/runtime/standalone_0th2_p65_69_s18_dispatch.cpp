/// @file standalone_0th2_p65_69_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 18.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p69_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0600B22C` (8-entry animation sequence step).
inline void p69_1_f_0600B22C(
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
    uint32_t entry = thor::game::P69_1_ARR_06091746;
    for (int32_t i = 0; i < 8; ++i) {
        // Original unrolls 4 entries per outer iteration (1 backward branch at i==4).
        if (i == 4) {
            poll();
        }
        const int16_t id = static_cast<int16_t>(m.ld16(entry));
        if (id != 0) {
            const int8_t timer = static_cast<int8_t>(static_cast<int8_t>(m.ld8(entry + 10u)) - 1);
            m.st8(entry + 10u, static_cast<uint8_t>(timer));
            if (timer == 0) {
                const int8_t idx = static_cast<int8_t>(static_cast<int8_t>(m.ld8(entry + 11u)) + 2);
                m.st8(entry + 11u, static_cast<uint8_t>(idx));
                const int32_t seq_idx = static_cast<int16_t>(m.ld16(entry)) - 1;
                const uint32_t seq_ptr = m.ld32(
                    thor::game::P69_1_TBL_06082E2C + static_cast<uint32_t>(seq_idx << 2));
                const uint32_t seq_off = static_cast<uint32_t>(static_cast<int32_t>(idx));
                const uint8_t val = m.ld8(seq_ptr + seq_off);
                m.st16(entry + 8u, static_cast<uint16_t>(val));
                if (val == thor::game::P69_1_ANIM_SEQ_END) {
                    m.st16(entry, 0u);
                }
                m.st8(entry + 10u, m.ld8(seq_ptr + seq_off + 1u));
            }
        }
        entry += 12u;
    }
}

/// @brief Native override for `0x06044D0A` (actor periodic Z-flip and proximity check).
inline void p69_1_f_06044D0A(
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
    const uint32_t sub = obj + thor::game::P69_1_OFF_OBJ_SUBD4;
    const int16_t cnt = static_cast<int16_t>(m.ld16(sub + 8u)) + 1;
    m.st16(sub + 8u, static_cast<uint16_t>(cnt));
    if (cnt > 60) {
        m.st16(sub + 8u, 0u);
        const int16_t vz = static_cast<int16_t>(m.ld16(obj + thor::game::P69_1_OFF_OBJ_VEL_Z));
        m.st16(obj + thor::game::P69_1_OFF_OBJ_VEL_Z, thor::game::p69_1_flip_z_dir(vz));
    }

    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x06044D48u, thor::game::P69_1_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P69_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P69_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P69_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P69_1_OFF_OBJ_POS_X)));
        call(c, 0x06044D62u, thor::game::P69_1_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 95) {
            m.st16(obj + thor::game::P69_1_OFF_OBJ_WORD7E, 1u);
            m.st16(obj + thor::game::P69_1_OFF_OBJ_WORD4C, 2u);
        }
    }

    if (static_cast<int16_t>(m.ld16(sub + 8u)) < 40) {
        const uint32_t v48 = m.ld32(obj + thor::game::P69_1_OFF_OBJ_VEL_Z);
        const uint32_t v52 = m.ld32(obj + thor::game::P69_1_OFF_OBJ_VEL_Z2);
        m.st32(obj + thor::game::P69_1_OFF_OBJ_VEL_Z2, v52 + v48);
    }
}

/// @brief Native override for `0x060731EE` (aligned/unaligned chunked transfer loop).
inline void p69_1_f_060731EE(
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
    uint32_t dst = c.r[4];
    uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint32_t arg3 = c.r[7];
    // 5th argument resides at caller's SP+0 on entry.
    int32_t len = static_cast<int32_t>(m.ld32(c.r[15]));

    if ((dst & 3u) != 0u) {
        dst = thor::game::p69_1_align_up4(dst);
        arg1 -= 4u;
    }
    arg1 = thor::game::p69_1_align_down4(arg1);
    const uint32_t arg3_div4 = static_cast<uint32_t>(static_cast<int32_t>(arg3) >> 2);

    while (len > 0) {
        const uint32_t chunk = thor::game::p69_1_clamp_chunk(static_cast<int32_t>(arg1), len);
        if ((chunk & 3u) != 0u) {
            c.r[7] = chunk;
            c.r[6] = arg3;
            c.r[5] = arg2;
            c.r[4] = dst;
            call(c, 0x0607324Cu, thor::game::P69_1_FUNC_0607342E);
        } else {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(chunk) >> 2);
            c.r[6] = arg3_div4;
            c.r[5] = arg2;
            c.r[4] = dst;
            call(c, 0x06073260u, thor::game::P69_1_FUNC_0607346C);
        }
        len -= static_cast<int32_t>(chunk);
        if (len > 0) {
            poll();
        }
    }
}

/// @brief Native override for `0x0607CE1C` (stack packet builder & command sender).
inline void p69_1_f_0607CE1C(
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
    // Allocate 28-byte guest stack frame so callees receive a valid guest ptr (sp + 20).
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    m.st32(sp + 4u, c.r[4]);
    m.st32(sp + 12u, c.r[5]);
    m.st32(sp + 16u, c.r[6]);
    m.st32(sp + 8u, c.r[7]);

    const uint32_t pkt = sp + 20u;
    c.r[4] = pkt;
    call(c, 0x0607CE32u, thor::game::P69_1_FUNC_06081898);

    m.st8(pkt, 4u);
    m.st8(pkt + 1u, static_cast<uint8_t>(m.ld32(sp + 4u)));
    m.st16(pkt + 2u, static_cast<uint16_t>(m.ld32(sp + 12u)));
    m.st8(pkt + 6u, static_cast<uint8_t>(m.ld32(sp + 16u)));
    m.st8(pkt + 7u, static_cast<uint8_t>(m.ld32(sp + 8u)));

    uint32_t res = 0u;
    if (thor::game::p69_1_should_delay_send(m.ld32(sp + 4u))) {
        m.st32(sp, thor::game::P69_1_CMD_DELAY_ITERS);
        while (static_cast<int32_t>(m.ld32(sp)) > 0) {
            poll();
            m.st32(sp, m.ld32(sp) - 1u);
        }
        c.r[4] = 65u;
        call(c, 0x0607CE86u, thor::game::P69_1_FUNC_06077F82);
        c.r[5] = pkt;
        c.r[4] = 64u;
        call(c, 0x0607CE90u, thor::game::P69_1_FUNC_060818AE);
        res = c.r[0];
        if (res == 0u) {
            call(c, 0x0607CE9Au, thor::game::P69_1_FUNC_06077F70);
        }
    } else {
        c.r[5] = pkt;
        c.r[4] = 0u;
        call(c, 0x0607CEAAu, thor::game::P69_1_FUNC_060818AE);
        res = c.r[0];
    }

    c.r[0] = res;
    c.r[15] += 28u;
}

/// @brief Native override for `0x0607DA62` (sub-struct `+0x6C` state machine step).
inline void p69_1_f_0607DA62(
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
    const uint32_t sub = obj + thor::game::P69_1_OFF_OBJ_SUB6C;
    const int32_t total = static_cast<int32_t>(m.ld32(sub + 24u));
    if (total <= 0) {
        c.r[0] = 6u;
        return;
    }
    if (m.ld32(sub + 48u) == 0u) {
        c.r[0] = m.ld32(sub + 52u);
        return;
    }

    uint32_t state = m.ld32(sub + 52u);
    if (state == 0u) {
        c.r[4] = obj;
        call(c, 0x0607DA8Au, thor::game::P69_1_FUNC_0607DBD4);
        if (m.ld32(sub + 12u) == 0u) {
            c.r[0] = m.ld32(sub + 52u);
            return;
        }
        m.st32(sub + 52u, 5u);
        state = 5u;
    }

    if (state == 5u) {
        c.r[6] = 0xFFFFFFFFu;
        c.r[5] = m.ld32(sub + 12u);
        c.r[4] = obj;
        call(c, 0x0607DAA2u, thor::game::P69_1_FUNC_0607D878);
        const uint32_t node = m.ld32(sub + 12u);
        const int32_t accum = static_cast<int32_t>(m.ld32(sub + 28u)) + static_cast<int32_t>(m.ld32(node + 12u));
        m.st32(sub + 28u, static_cast<uint32_t>(accum));
        m.st32(sub + 12u, 0u);
        const int32_t limit = static_cast<int32_t>(m.ld32(sub + 24u));
        m.st32(sub + 52u, (accum >= limit) ? 6u : 0u);
    }

    c.r[0] = m.ld32(sub + 52u);
}

} // namespace

bool dispatch_0th2_p65_69_s18(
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
        case 0x0600B22Cu: p69_1_f_0600B22C(c, m, call, tail, poll); return true;
        case 0x06044D0Au: p69_1_f_06044D0A(c, m, call, tail, poll); return true;
        case 0x060731EEu: p69_1_f_060731EE(c, m, call, tail, poll); return true;
        case 0x0607CE1Cu: p69_1_f_0607CE1C(c, m, call, tail, poll); return true;
        case 0x0607DA62u: p69_1_f_0607DA62(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
