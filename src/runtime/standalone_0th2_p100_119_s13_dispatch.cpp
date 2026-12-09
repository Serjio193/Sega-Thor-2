/// @file standalone_0th2_p100_119_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 13.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p103_0th2_3.hpp"
#include "thor/game/p103_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604FC0E`.
/// @details Mid-entry AI state selector expecting `r14` (entity pointer), `r3`
///          (sub-struct offset), and saved `r14` at `@r15`. Selects an action via
///          `0x06009F44` / `0x0601BCE4` / `0x0606BEE8`, triggers `0x0601BF98` and
///          `0x060500B2` or `0x0605011C`, and returns the resulting state in `r0`.
inline void native_0604FC0E(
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
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t r14 = c.r[14];
    const uint32_t local_ptr = c.r[3] + r14;

    if (m.ld8(P103_3_ADDR_060917B6) != 0u) {
        call(c, 0x0604FC36u, P103_3_FUNC_06009F44);
        const uint32_t r13 = ((c.r[0] & 1u) != 0u) ? 2u : 3u;
        c.r[4] = r14;
        c.r[5] = (r13 == 2u) ? 0u : 1u;
        c.r[6] = P103_3_ADDR_06085E34;
        call(c, 0x0604FC56u, P103_3_FUNC_0601BF98);
        c.r[0] = r13;

        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], local_ptr);
    c.r[4] = r14;
    call(c, 0x0604FC64u, P103_3_FUNC_0601BCE4);
    const uint32_t out_ptr = m.ld32(c.r[15]);
    c.r[15] += 4u;

    const uint32_t r12 = c.r[0];
    m.st32(out_ptr, r12);

    uint32_t r13 = 0u;
    if (r12 != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        call(c, 0x0604FC82u, P103_3_FUNC_0606BEE8);

        const int32_t dist = static_cast<int32_t>(c.r[0]);
        if (dist <= 36) {
            r13 = 1u;
        } else {
            call(c, 0x0604FC92u, P103_3_FUNC_06009F44);
            r13 = p103_3_select_ai_action_on_dist(dist, c.r[0], m.ld8(r14 + 97u));
        }
    } else {
        call(c, 0x0604FCD4u, P103_3_FUNC_06009F44);
        r13 = p103_3_select_ai_action_no_target(c.r[0]);
    }

    if (r13 == 0u) {
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[6] = P103_3_ADDR_06085E34;
        call(c, 0x0604FCFEu, P103_3_FUNC_0601BF98);
    } else if (r13 == 1u || r13 == 2u) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = P103_3_ADDR_06085E34;
        call(c, 0x0604FD0Au, P103_3_FUNC_0601BF98);
        if (r13 == 1u) {
            c.r[4] = r14;
            c.r[5] = r12;
            call(c, 0x0604FD16u, P103_3_FUNC_060500B2);
        } else {
            c.r[4] = r14;
            call(c, 0x0604FD1Eu, P103_3_FUNC_0605011C);
        }
        r13 = 1u;
    }

    c.r[0] = r13;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0603B702`.
/// @details Mid-function / tail-jumped entry whose caller already pushed `r14` and `r13`
///          onto `r15` and set `r14` (entity) and `r0` (state offset). Pushes `r12`, `pr`,
///          and 4 stack bytes, and every exit restores `pr`, `r12`, `r13`, and `r14`
///          from `c.r[15]` before returning or tail-jumping.
inline void native_0603B702(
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
    const uint32_t r14 = c.r[14];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t state = static_cast<int16_t>(m.ld16(c.r[0] + r14));

    // Prologue: push r12, pr, and allocate 4 bytes for local @r15.
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    auto pop_shared_frame = [&]() {
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
    };

    if (state < 0) {
        c.r[4] = r14;
        call(c, 0x0603B716u, P103_4_FUNC_0603B5B4);
        call(c, 0x0603B71Cu, P103_4_FUNC_06009F44);

        c.r[4] = c.r[0] & 7u;
        call(c, 0x0603B724u, P103_4_FUNC_0601B348);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));

        c.r[4] = r14;
        call(c, 0x0603B72Au, P103_4_FUNC_0603B434);

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
        call(c, 0x0603B732u, P103_4_FUNC_0601B394);
        m.st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));

        c.r[4] = 0x6000u;
        c.r[5] = 0x0100u;
        call(c, 0x0603B73Cu, P103_4_FUNC_06004076);
        m.st32(r13, c.r[0]);

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 12u))));
        pop_shared_frame();
        tail(c, P103_4_FUNC_0600B1E6);
        return;
    }

    m.st32(r14 + 48u, 0u);
    c.r[4] = r14;
    c.r[5] = 148u;
    c.r[6] = 110u;
    call(c, 0x0603B760u, P103_4_FUNC_0603B5C8);

    if (c.r[0] != 0u) {
        c.r[4] = r14;
        c.r[5] = 8u;
        c.r[6] = P103_4_ADDR_06085938;
        pop_shared_frame();
        tail(c, P103_4_FUNC_0601BF98);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
    call(c, 0x0603B7BCu, P103_4_FUNC_0601B18C);
    m.st32(c.r[15], c.r[0]);

    c.r[5] = c.r[0];
    c.r[4] = r14;
    call(c, 0x0603B7C6u, P103_4_FUNC_0601ACF8);

    const int32_t res = static_cast<int32_t>(c.r[0]);
    uint32_t r12_val = 0u;
    if (res >= 1 && res <= 5) {
        c.r[4] = r14;
        c.r[5] = m.ld32(c.r[15]);
        c.r[6] = static_cast<uint32_t>(-3);
        c.r[7] = 0u;
        call(c, 0x0603B7E0u, P103_4_FUNC_0601B5C6);
        m.st32(c.r[15], c.r[0]);

        c.r[4] = c.r[0];
        call(c, 0x0603B7E8u, P103_4_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        r12_val = 90u;
    } else {
        r12_val = 3u;
        const int16_t field12 = static_cast<int16_t>(m.ld16(r14 + 12u));
        const int32_t cur52 = static_cast<int32_t>(m.ld32(r14 + 52u));
        const int32_t next52 = p103_4_adjust_r14_52(field12, cur52);
        if (next52 != cur52) {
            m.st32(r14 + 52u, static_cast<uint32_t>(next52));
        }
    }

    c.r[4] = r14;
    c.r[5] = r12_val;
    call(c, 0x0603B816u, P103_4_FUNC_0603B84E);

    c.r[4] = P103_4_ADDR_06088D14;
    call(c, 0x0603B81Eu, P103_4_FUNC_060193A6);
    bool take_e380 = (c.r[0] != 0u);
    if (!take_e380) {
        c.r[4] = P103_4_ADDR_06088E28;
        call(c, 0x0603B82Au, P103_4_FUNC_060193A6);
        take_e380 = (c.r[0] != 0u);
    }

    if (take_e380) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 12u))));
        pop_shared_frame();
        tail(c, P103_4_FUNC_0600E380);
        return;
    }

    pop_shared_frame();
}

/// @brief Native override for `0x0607C9F4`.
/// @details Updates camera/view rotation slot (`0` or `1` from `0x06086AFC`) by `r4`,
///          wraps the angle in `0x06087E50[slot]` modulo `0x01680000`, and computes
///          the rotated basis vectors in `0x06087048 + (slot << 7)`.
inline void native_0607C9F4(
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
    const uint32_t delta_angle = c.r[4];
    const uint32_t mode = m.ld32(P103_4_ADDR_06086AFC);

    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
    } else if (mode == 2u) {
        slot = 1u;
    } else {
        return;
    }

    const uint32_t slot_off = static_cast<uint32_t>(slot) << 2;
    if (m.ld32(P103_4_ADDR_06087E2C + slot_off) != 0u &&
        (m.ld32(P103_4_ADDR_06087E40 + slot_off) != 0u ||
         m.ld32(P103_4_ADDR_06087E58 + slot_off) != 0u)) {
        m.st32(P103_4_ADDR_06087E50 + slot_off, 0u);
        return;
    }

    const uint32_t angle_addr = P103_4_ADDR_06087E50 + slot_off;
    const int32_t raw_angle = static_cast<int32_t>(m.ld32(angle_addr)) + static_cast<int32_t>(delta_angle);
    m.st32(angle_addr, static_cast<uint32_t>(p103_4_wrap_angle_360(raw_angle)));

    const uint32_t mat_base = p103_4_matrix_base_06087048(slot);
    const uint32_t vec_ptr_x = P103_4_ADDR_060885E4 + slot_off;
    const uint32_t vec_x = m.ld32(vec_ptr_x);

    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CAC6u, P103_4_FUNC_0607B844);
    c.r[4] = c.r[0];
    c.r[5] = vec_x;
    call(c, 0x0607CACAu, P103_4_FUNC_0607CB78);
    const int32_t term0 = static_cast<int32_t>(vec_x) - static_cast<int32_t>(c.r[0]);

    const uint32_t vec_ptr_z = P103_4_ADDR_060885EC + slot_off;
    const uint32_t vec_z_init = m.ld32(vec_ptr_z);
    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CAE2u, P103_4_FUNC_0607B7A8);
    c.r[4] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
    c.r[5] = vec_z_init;
    call(c, 0x0607CAE8u, P103_4_FUNC_0607CB78);
    m.st32(mat_base + 0u, static_cast<uint32_t>(term0 - static_cast<int32_t>(c.r[0])));

    const uint32_t vec_z = m.ld32(vec_ptr_z);
    const uint32_t vec_x_cur = m.ld32(vec_ptr_x);
    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CB00u, P103_4_FUNC_0607B7A8);
    c.r[4] = c.r[0];
    c.r[5] = vec_x_cur;
    call(c, 0x0607CB06u, P103_4_FUNC_0607CB78);
    const int32_t term1 = static_cast<int32_t>(vec_z) - static_cast<int32_t>(c.r[0]);

    const uint32_t vec_z_cur = m.ld32(vec_ptr_z);
    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CB18u, P103_4_FUNC_0607B844);
    c.r[4] = c.r[0];
    c.r[5] = vec_z_cur;
    call(c, 0x0607CB1Eu, P103_4_FUNC_0607CB78);
    m.st32(mat_base + 4u, static_cast<uint32_t>(term1 - static_cast<int32_t>(c.r[0])));
    m.st32(mat_base + 8u, 0u);

    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CB2Cu, P103_4_FUNC_0607B7A8);
    m.st32(mat_base + 12u, static_cast<uint32_t>(-static_cast<int32_t>(c.r[0])));

    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CB36u, P103_4_FUNC_0607B844);
    m.st32(mat_base + 16u, c.r[0]);

    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CB3Eu, P103_4_FUNC_0607B844);
    m.st32(mat_base + 20u, c.r[0]);

    c.r[4] = m.ld32(angle_addr);
    call(c, 0x0607CB46u, P103_4_FUNC_0607B7A8);
    m.st32(mat_base + 24u, c.r[0]);
}

} // namespace

bool dispatch_0th2_p100_119_s13(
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
        case 0x0604FC0Eu: native_0604FC0E(c, m, call, tail, poll); return true;
        case 0x0603B702u: native_0603B702(c, m, call, tail, poll); return true;
        case 0x0607C9F4u: native_0607C9F4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
