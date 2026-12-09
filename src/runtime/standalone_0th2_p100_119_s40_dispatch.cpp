/// @file standalone_0th2_p100_119_s40_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 40.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p110_0th2_4.hpp"
#include "thor/game/p110_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0601FAC6`.
/// @details Entry expects `r4` (entity pointer). Calls `0x0601F5C8(r4)`, checks distance to
///          player `0x06088D14` via `0x0606BEAC` (`> 240`) and line-of-sight via `0x06018326`,
///          tracks stuck position `(ext+26, ext+28, ext+30)`, checks `[-4, 4]` arrival box to
///          `(ext+4, ext+6)` (`0x0601F5B2`), otherwise steers `ld32(ext)` toward `0x0606BFBC(dy, dx)`
///          by a randomized step `0x00030000 + (0x06009F44 & 0x0007FFFF)`, updates `ext+8` /
///          `entity+92` via `0x060193CC`, sets velocity `(56, 60)` via `0x06077988`/`0x06077948`
///          (`*24>>4`), and tail-jumps to `0x0601F72A(r4)`.
inline void native_0601FAC6(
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
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_4_ENTITY_EXT_OFFSET;
    const uint32_t r12 = P110_4_DATA_06088D14;

    auto restore_and_tail = [&](uint32_t target) {
        c.r[4] = r14;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, target);
    };

    c.r[4] = r14;
    call(c, 0x0601FAD8u, P110_4_FUNC_0601F5C8);

    c.r[4] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r12 + 16u)));
    c.r[5] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r12 + 20u)));
    c.r[6] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r14 + 16u)));
    c.r[7] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r14 + 20u)));
    call(c, 0x0601FAECu, P110_4_FUNC_0606BEAC);

    if (static_cast<int32_t>(c.r[0]) > P110_4_DIST_FAR_240) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r13 + 4u)));
        c.r[6] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r13 + 6u)));
        call(c, 0x0601FB00u, P110_4_FUNC_06018326);
        if ((c.r[0] & P110_4_FLAG_BIT19) == 0u) {
            restore_and_tail(P110_4_FUNC_0601F93E);
            return;
        }
    }

    if (p110_4_sx16(m.ld16(r13 + 26u)) == p110_4_sx16(m.ld16(r14 + 16u)) &&
        p110_4_sx16(m.ld16(r13 + 28u)) == p110_4_sx16(m.ld16(r14 + 20u))) {
        const uint16_t stuck_cnt = m.ld16(r13 + 30u);
        if (stuck_cnt != 0u) {
            m.st16(r13 + 30u, static_cast<uint16_t>(p110_4_dec_i16(stuck_cnt)));
        } else {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r13 + 4u)));
            c.r[6] = static_cast<uint32_t>(p110_4_sx16(m.ld16(r13 + 6u)));
            call(c, 0x0601FB34u, P110_4_FUNC_06018326);
            if ((c.r[0] & P110_4_FLAG_BIT19) == 0u) {
                restore_and_tail(P110_4_FUNC_0601F93E);
                return;
            }
        }
    } else {
        m.st16(r13 + 26u, m.ld16(r14 + 16u));
        m.st16(r13 + 28u, m.ld16(r14 + 20u));
        m.st16(r13 + 30u, 30u);
    }

    const int16_t dx = static_cast<int16_t>(p110_4_sx16(m.ld16(r14 + 16u)) - p110_4_sx16(m.ld16(r13 + 4u)));
    const int16_t dy = static_cast<int16_t>(p110_4_sx16(m.ld16(r14 + 20u)) - p110_4_sx16(m.ld16(r13 + 6u)));
    if (p110_4_within_arrival_box_4(dx, dy)) {
        restore_and_tail(P110_4_FUNC_0601F5B2);
        return;
    }

    const int32_t cur_angle = static_cast<int32_t>(m.ld32(r13));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(dy));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(dx));
    call(c, 0x0601FBB4u, P110_4_FUNC_0606BFBC);

    const bool subtract_dir = p110_4_turn_should_subtract(cur_angle, static_cast<int16_t>(c.r[0]));
    call(c, 0x0601FBDAu, P110_4_FUNC_06009F44);
    const int32_t next_angle = p110_4_step_angle_with_rng(cur_angle, subtract_dir, c.r[0]);
    m.st32(r13, static_cast<uint32_t>(next_angle));

    const uint16_t anim_cnt = m.ld16(r13 + 8u);
    if (anim_cnt == 0u) {
        m.st16(r13 + 8u, 8u);
        c.r[4] = static_cast<uint32_t>(next_angle);
        call(c, 0x0601FC18u, P110_4_FUNC_060193CC);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        m.st16(r13 + 8u, static_cast<uint16_t>(p110_4_dec_i16(anim_cnt)));
    }

    c.r[4] = static_cast<uint32_t>(next_angle);
    call(c, 0x0601FC2Cu, P110_4_FUNC_06077988);
    m.st32(r14 + 56u, static_cast<uint32_t>(p110_4_scale_24_div_16(c.r[0])));

    c.r[4] = static_cast<uint32_t>(next_angle);
    call(c, 0x0601FC46u, P110_4_FUNC_06077948);
    m.st32(r14 + 60u, static_cast<uint32_t>(p110_4_scale_24_div_16(c.r[0])));

    restore_and_tail(P110_4_FUNC_0601F72A);
}

/// @brief Native override for `0x0602A50C`.
/// @details Entry expects `r4` (entity pointer). Runs prechecks (`0x0602A1E4`, `0x06029D18`,
///          `0x06029C3C`, `0x06029DE4`), checks `0x060193A6(ld32(ext))` (tailing to `0x0602988E`
///          when 0), runs `0x06029B98`/`0x060198D2`/`0x0601998C`/`0x06018F90`, checks player
///          distance via `0x060192C0(ld32(0x060917CC))`, and either tail-jumps to `0x060294FC`,
///          `0x060298D8`, or `0x06018AE0`, or updates child attachment/position (`0x0602A6AA`).
inline void native_0602A50C(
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
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_5_ENTITY_EXT_OFFSET;
    const uint32_t r12 = m.ld32(r13);

    c.r[4] = r14;
    call(c, 0x0602A51Eu, P110_5_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0602A52Au, P110_5_FUNC_06029D18);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0602A536u, P110_5_FUNC_06029C3C);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(m.ld16(r13 + 10u)) != 2) {
        c.r[4] = r14;
        call(c, 0x0602A548u, P110_5_FUNC_06029DE4);
        if (c.r[0] != 0u) {
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r12;
    call(c, 0x0602A556u, P110_5_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[5] = 0x00B4u;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P110_5_FUNC_0602988E);
        return;
    }

    c.r[4] = r14;
    c.r[5] = r12;
    call(c, 0x0602A57Eu, P110_5_FUNC_06029B98);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P110_5_FUNC_060294FC);
        return;
    }

    c.r[4] = r14;
    c.r[5] = r12;
    c.r[6] = p110_5_anim_offset_from_u8(m.ld8(r14 + 97u));
    c.r[7] = 80u;
    call(c, 0x0602A59Eu, P110_5_FUNC_060198D2);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[5] = r12;
        c.r[6] = p110_5_anim_offset_from_u8(m.ld8(r14 + 97u));
        c.r[7] = 80u;
        call(c, 0x0602A660u, P110_5_FUNC_0601998C);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P110_5_FUNC_060294FC);
            return;
        }
        p110_5_0602a50c_update_child(c, m, call, tail, poll, r14, r13, r12);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(m.ld16(r13 + 10u)) == 2) {
        c.r[4] = r14;
        call(c, 0x0602A5ACu, P110_5_FUNC_0602A336);
        if (c.r[0] != 0u) {
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    c.r[6] = 1u;
    call(c, 0x0602A5C0u, P110_5_FUNC_06018F90);
    if (c.r[0] == 0u) {
        p110_5_0602a50c_update_child(c, m, call, tail, poll, r14, r13, r12);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[5] = r12;
    call(c, 0x0602A5CAu, P110_5_FUNC_06029AF4);

    c.r[4] = m.ld32(P110_5_DATA_060917CC);
    call(c, 0x0602A5D2u, P110_5_FUNC_060192C0);
    const int32_t target_y = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    const int32_t self_y = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u)));

    bool do_jump_attack = false;
    if (target_y > self_y + 16) {
        if (target_y > self_y + 80) {
            if (m.ld32(P110_5_DATA_060917D8) != 0u) {
                c.r[4] = r14;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                tail(c, P110_5_FUNC_060294FC);
                return;
            }
            p110_5_0602a50c_update_child(c, m, call, tail, poll, r14, r13, r12);
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
        do_jump_attack = true;
    } else {
        if ((m.ld32(P110_5_DATA_060917D0) & P110_5_STATE_BIT31_MASK) != 0u) {
            c.r[4] = r14;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P110_5_FUNC_060298D8);
            return;
        }
        if (target_y >= self_y - 16) {
            p110_5_0602a50c_update_child(c, m, call, tail, poll, r14, r13, r12);
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
        do_jump_attack = true;
    }

    if (do_jump_attack) {
        m.st16(r14 + 126u, 5u);
        m.st16(r14 + 76u, 9u);
        c.r[4] = r14;
        c.r[5] = P110_5_PARAM_00018000;
        call(c, 0x0602A63Au, P110_5_FUNC_0601980E);
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P110_5_FUNC_06018AE0);
        return;
    }
}

} // namespace

bool dispatch_0th2_p100_119_s40(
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
        case 0x0601FAC6u: native_0601FAC6(c, m, call, tail, poll); return true;
        case 0x0602A50Cu: native_0602A50C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
