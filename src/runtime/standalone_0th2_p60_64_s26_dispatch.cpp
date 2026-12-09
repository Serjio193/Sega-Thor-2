/// @file standalone_0th2_p60_64_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 26.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p64_0th2_1.hpp"
#include "thor/game/p64_0th2_2.hpp"
#include "standalone_0th2_p60_64_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06028760` (acquire target A or B).
inline void p64_1_f_06028760(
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
    const uint32_t sub = obj + thor::game::P64_1_OFF_SUBSTRUCT_D4;
    c.r[6] = 32u;
    c.r[5] = 0x00C0u;
    c.r[4] = thor::game::P64_1_ADDR_06089164;
    call(c, 0x0602877Cu, thor::game::P64_1_FUNC_06019DDC);
    if (c.r[0] != 0u) {
        p64_1_apply_target_06028760(c, m, call, tail, poll, obj, sub, c.r[0], 60u, 0x06028790u, 0x060287B0u);
        return;
    }
    c.r[6] = 96u;
    c.r[5] = 65u;
    c.r[4] = thor::game::P64_1_ADDR_06089164;
    call(c, 0x060287D8u, thor::game::P64_1_FUNC_060289E6);
    if (c.r[0] != 0u) {
        p64_1_apply_target_06028760(c, m, call, tail, poll, obj, sub, c.r[0], 90u, 0x060287ECu, 0x0602880Cu);
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602D9C0` (target visibility & path check).
inline void p64_1_f_0602D9C0(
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
    const uint32_t other = c.r[5];
    c.r[4] = other;
    call(c, 0x0602D9D0u, thor::game::P64_1_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[7] = 80u;
    c.r[6] = (static_cast<uint32_t>(m.ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE61)) << 3) + 72u;
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x0602D9EEu, thor::game::P64_1_FUNC_0601998C);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x0602D9FCu, thor::game::P64_1_FUNC_0602DB98);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    p64_1_sub_0602DA18(c, m, call, tail, poll, obj, other);
}

/// @brief Native override for `0x0606FD30` (spawn directional projectile).
inline void p64_1_f_0606FD30(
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
    const int16_t scale = static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_WORD5A));
    c.r[4] = 1u;
    call(c, 0x0606FD4Cu, thor::game::P64_1_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[15] -= 24u;
    const uint32_t sp = c.r[15];
    auto calc = [&](uint32_t val, uint32_t ret_pc) -> uint32_t {
        c.r[5] = static_cast<uint32_t>(scale);
        c.r[4] = val;
        call(c, ret_pc, thor::game::P64_1_FUNC_06004076);
        return c.r[0];
    };
    const uint32_t idx_w = static_cast<uint32_t>(
        static_cast<int8_t>(m.ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE5C)) << 2);
    const uint32_t idx_b = static_cast<uint32_t>(
        static_cast<int8_t>(m.ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE5C)) << 1);
    m.st32(sp + 12u, calc(static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P64_1_TBL_06082B4C + idx_w))) << 8, 0x0606FD68u));
    m.st32(sp + 16u, calc(static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P64_1_TBL_06082B4E + idx_w))) << 8, 0x0606FD7Au));
    m.st32(sp + 20u, 0u);
    m.st32(sp + 0u, calc(static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P64_1_TBL_06082B5C + idx_b))) << 16, 0x0606FD92u));
    m.st32(sp + 4u, calc(static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P64_1_TBL_06082B5D + idx_b))) << 16, 0x0606FDA4u));
    m.st32(sp + 8u, calc(0x00100000u, 0x0606FDACu));
    c.r[5] = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P64_1_ADDR_060889BE))) << 4) + 0x0100u;
    c.r[4] = 10u;
    call(c, 0x0606FDC0u, thor::game::P64_1_FUNC_0600406C);
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(c.r[0])));
    c.r[7] = sp;
    c.r[6] = sp + 12u;
    c.r[5] = obj;
    c.r[4] = child;
    call(c, 0x0606FDD0u, thor::game::P64_1_FUNC_06013B60);
    c.r[15] += 28u;
    m.st16(child + thor::game::P64_1_OFF_OBJ_WORD58, static_cast<uint16_t>(scale));
    m.st16(child + thor::game::P64_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale));
    const uint8_t b7 = m.ld8(child + thor::game::P64_1_OFF_OBJ_BYTE7) | 8u;
    m.st8(child + thor::game::P64_1_OFF_OBJ_BYTE7, b7);
    c.r[0] = b7;
}

/// @brief Native override for `0x0601445C` (scaled vector spawn/setup).
inline void p64_2_f_0601445C(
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
    const uint32_t vec_src = c.r[5];
    c.r[15] -= 24u;
    const uint32_t frame = c.r[15];
    m.st32(frame + 0u, c.r[4]);
    m.st32(frame + 8u, c.r[6]);
    m.st16(frame + 4u, static_cast<uint16_t>(c.r[7]));

    uint32_t slot = thor::game::P64_2_ADDR_06089050;
    uint32_t scale = 0x0100u;
    if (m.ld16(slot) != 0u) {
        call(c, 0x06014486u, thor::game::P64_2_FUNC_060138C0);
        slot = c.r[0];
        if (slot == 0u) {
            c.r[15] += 24u;
            return;
        }
    }

    const int8_t mode = static_cast<int8_t>(m.ld8(thor::game::P64_2_ADDR_06088705));
    if (mode == 2) {
        scale = 0x0180u;
    } else if (mode == 3) {
        scale = 0x0200u;
    }
    if (static_cast<int16_t>(m.ld16(m.ld32(frame + 0u) + thor::game::P64_2_OFF_OBJ_WORD4C)) == 80) {
        scale = 0x0100u;
    }

    const uint32_t vec_dst = frame + 12u;
    for (uint32_t k = 0u; k < 3u; ++k) {
        c.r[4] = m.ld32(vec_src + (k << 2));
        c.r[5] = scale;
        call(c, 0x060144BEu + (k * 8u), thor::game::P64_2_FUNC_06004076);
        m.st32(vec_dst + (k << 2), c.r[0]);
    }

    const uint32_t arg5 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(frame + 4u)));
    c.r[15] -= 4u;
    m.st32(c.r[15], arg5);
    c.r[7] = m.ld32(frame + 8u);
    c.r[6] = vec_dst;
    c.r[5] = m.ld32(frame + 0u);
    c.r[4] = slot;
    call(c, 0x060144E0u, thor::game::P64_2_FUNC_06013B60);
    c.r[15] += 4u;

    const int8_t var = static_cast<int8_t>(m.ld8(thor::game::P64_2_ADDR_06088B05));
    if (var == 3) {
        m.st32(slot + thor::game::P64_2_OFF_OBJ_LONGD8, 1u);
    } else if (var == 5) {
        m.st32(slot + thor::game::P64_2_OFF_OBJ_LONGD8, 2u);
    }
    m.st32(slot + thor::game::P64_2_OFF_OBJ_LONGE4, 0u);

    const int8_t mode2 = static_cast<int8_t>(m.ld8(thor::game::P64_2_ADDR_06088705));
    if (mode2 == 0 || mode2 == 1) {
        m.st16(slot + thor::game::P64_2_OFF_OBJ_WORD6C, 0x0100u);
    } else if (mode2 == 2) {
        m.st16(slot + thor::game::P64_2_OFF_OBJ_WORD6C, 0x0180u);
    } else if (mode2 == 3) {
        m.st16(slot + thor::game::P64_2_OFF_OBJ_WORD6C, 0x0200u);
    }

    c.r[15] += 24u;
}

/// @brief Native override for `0x06016C00` (command input ring-buffer combo recognizer).
inline void p64_2_f_06016C00(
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
    uint32_t cur_r4 = c.r[4];
    const uint32_t ring = m.ld32(thor::game::P64_2_ADDR_06094F44);
    uint32_t head = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P64_2_ADDR_06094F40)));
    int32_t count = static_cast<int16_t>(m.ld16(thor::game::P64_2_ADDR_06094F42));

    const uint16_t mask_a = ((static_cast<int8_t>(cur_r4) & 1) == 0) ? 1u : 4u;
    const uint16_t mask_b = ((static_cast<int8_t>(cur_r4) & 1) == 0) ? 2u : 8u;
    const uint32_t tbl_ptr = thor::game::P64_2_TBL_06082414 +
                             static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cur_r4)) << 3);

    uint32_t stage1 = 0u;
    uint32_t head2 = 0u;
    bool matched_stage1 = false;

    while (static_cast<int16_t>(count) != 0) {
        const uint32_t entry_addr = ring + (static_cast<uint32_t>(static_cast<int16_t>(head)) << 2);
        const uint16_t btn = static_cast<uint16_t>(m.ld16(entry_addr + 2u) & 0x0Fu);
        if (btn == mask_a || btn == mask_b) {
            c.r[0] = 0u;
            return;
        }
        const uint32_t next_head = thor::game::p64_2_wrap127(head);
        const uint32_t elem = tbl_ptr + static_cast<uint32_t>(static_cast<int8_t>(stage1));
        const uint32_t entry_hi = m.ld32(entry_addr) >> 16;
        const uint32_t pat_mask = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(elem + 4u)));
        const int32_t pat_val = static_cast<int8_t>(m.ld8(elem));
        if (static_cast<int32_t>(pat_mask & entry_hi) == pat_val) {
            stage1 += 1u;
            if (static_cast<int8_t>(stage1) == 3) {
                m.st16(m.ld32(thor::game::P64_2_ADDR_06094F38) + 6u, 0u);
                head2 = next_head;
                count -= 1;
                matched_stage1 = true;
                break;
            }
        }
        head = next_head;
        count -= 1;
        poll();
    }

    if (!matched_stage1) {
        c.r[0] = 0u;
        return;
    }

    int8_t state = 0;
    int32_t r10 = 0;
    while (static_cast<int16_t>(count) > 0) {
        const uint32_t entry_addr = ring + (static_cast<uint32_t>(static_cast<int16_t>(head2)) << 2);
        const uint32_t hi = m.ld32(entry_addr) >> 16;
        const int8_t dir_val = static_cast<int8_t>(m.ld8(thor::game::P64_2_TBL_06082404 + (hi & 0x0Fu)));
        if (thor::game::p64_2_step_dir_state(dir_val, state, cur_r4, r10)) {
            m.st16(m.ld32(thor::game::P64_2_ADDR_06094F38) + 6u, 0u);
            c.r[0] = 1u;
            return;
        }
        head2 = thor::game::p64_2_wrap127(head2);
        count -= 1;
        poll();
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602E110` (sync state across matching type-83 actors).
inline void p64_2_f_0602E110(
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
    const uint32_t state = c.r[5];
    const uint32_t sub = obj + thor::game::P64_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(sub + 10u)) == static_cast<int16_t>(state)) {
        return;
    }
    m.st16(sub + 10u, static_cast<uint16_t>(state));
    m.st16(obj + thor::game::P64_2_OFF_OBJ_WORD7E, 18u);
    m.st16(obj + thor::game::P64_2_OFF_OBJ_WORD4C, 6u);

    const int8_t obj_b4 = static_cast<int8_t>(m.ld8(obj + thor::game::P64_2_OFF_OBJ_BYTE4));
    uint32_t ptr = thor::game::P64_2_ARR_06089278;
    for (int32_t i = 0; i < 43; ++i) {
        if (static_cast<int16_t>(m.ld16(ptr)) == 83 &&
            static_cast<int8_t>(m.ld8(ptr + thor::game::P64_2_OFF_OBJ_BYTE4)) == obj_b4) {
            m.st16(ptr + thor::game::P64_2_OFF_SUBSTRUCT_D4 + 10u, static_cast<uint16_t>(state));
        }
        ptr += thor::game::P64_2_STRIDE_ACTOR;
        poll();
    }
}

} // namespace

bool dispatch_0th2_p60_64_s26(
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
        case 0x06028760u: p64_1_f_06028760(c, m, call, tail, poll); return true;
        case 0x0602D9C0u: p64_1_f_0602D9C0(c, m, call, tail, poll); return true;
        case 0x0606FD30u: p64_1_f_0606FD30(c, m, call, tail, poll); return true;
        case 0x0601445Cu: p64_2_f_0601445C(c, m, call, tail, poll); return true;
        case 0x06016C00u: p64_2_f_06016C00(c, m, call, tail, poll); return true;
        case 0x0602E110u: p64_2_f_0602E110(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
