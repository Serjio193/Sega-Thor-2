/// @file standalone_0th2_p75_79_low_s3_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P75..P79, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p77_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E9CE0` (FMV/cutscene player setup and playback loop).
inline void native_002E9CE0(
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
    c.r[15] -= 40u;
    const uint32_t sp = c.r[15];
    m.st16(sp, static_cast<uint16_t>(c.r[4]));
    const int32_t idx = static_cast<int16_t>(m.ld16(sp));
    if (idx >= 3) {
        c.r[0] = 0u;
        c.r[15] += 40u;
        return;
    }

    auto wait_sync_zero = [&]() {
        while (static_cast<int8_t>(m.ld8(P77_2_ADDR_06096520)) != 0) {
            poll();
        }
    };
    auto wait_vdp_flag = [&]() {
        while ((m.ld16(P77_2_ADDR_25D00010) & 2u) != 0u) {
            poll();
        }
        while ((m.ld16(P77_2_ADDR_25D00010) & 2u) == 0u) {
            poll();
        }
    };
    auto push_vdp_cmd_advance = [&]() {
        const int16_t cnt = static_cast<int16_t>(m.ld16(P77_2_ADDR_0609651C));
        if (cnt < 0x01CC) {
            m.st32(P77_2_ADDR_0609650C, m.ld32(P77_2_ADDR_0609650C) + 32u);
            m.st16(P77_2_ADDR_0609651C, static_cast<uint16_t>(cnt + 1));
        }
    };

    c.r[4] = 0x0000FFFFu;
    call(c, 0x002E9D6Cu, P77_2_FUNC_0607744C);
    c.r[4] = 6u; c.r[5] = 1u; c.r[6] = 0u;
    call(c, 0x002E9D76u, P77_2_FUNC_060757A4);
    call(c, 0x002E9D7Cu, P77_2_FUNC_06004AF0);
    call(c, 0x002E9D82u, P77_2_FUNC_060049B8);
    call(c, 0x002E9D88u, P77_2_FUNC_060043C8);
    m.st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();
    call(c, 0x002E9D9Cu, P77_2_FUNC_0600442E);

    {
        const uint32_t p = m.ld32(P77_2_ADDR_0609650C);
        m.st16(p + 0u, 4u);
        m.st16(p + 6u, 0u);
        m.st16(p + 8u, 0x4400u);
        m.st16(p + 10u, 0x28F0u);
        m.st16(p + 12u, 0u);
        m.st16(p + 14u, 8u);
        m.st16(p + 16u, 0x013Fu);
        m.st16(p + 18u, 8u);
        m.st16(p + 20u, 0x013Fu);
        m.st16(p + 22u, 0x00F7u);
        m.st16(p + 24u, 0u);
        m.st16(p + 26u, 0x00F7u);
        push_vdp_cmd_advance();
    }

    call(c, 0x002E9E10u, P77_2_FUNC_0600444E);
    m.st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();
    call(c, 0x002E9E22u, P77_2_FUNC_06077514);
    wait_vdp_flag();
    call(c, 0x002E9E3Au, P77_2_FUNC_06077514);
    wait_vdp_flag();
    call(c, 0x002E9E50u, P77_2_FUNC_0600442E);

    {
        const uint32_t p = m.ld32(P77_2_ADDR_0609650C);
        m.st16(p + 0u, 0u);
        m.st16(p + 4u, 40u);
        m.st16(p + 8u, 0x4400u);
        const uint32_t entry_off = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp))) << 4;
        m.st32(sp + 4u, entry_off);
        const uint32_t entry = P77_2_ADDR_002ECE20 + entry_off;
        const uint16_t w4 = m.ld16(entry + 4u);
        const uint16_t w6 = m.ld16(entry + 6u);
        m.st16(p + 10u, static_cast<uint16_t>(p77_2_tile_y_shift(w4) + w6));
        m.st16(p + 12u, m.ld16(entry + 8u));
        m.st16(p + 14u, m.ld16(entry + 10u));
        push_vdp_cmd_advance();
    }

    call(c, 0x002E9EFCu, P77_2_FUNC_0600444E);
    m.st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();

    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[4] = 0u; c.r[5] = 0x0100u; c.r[6] = 0u; c.r[7] = 0u;
    call(c, 0x002E9F16u, P77_2_FUNC_0607772C);
    c.r[15] += 4u; // Delay slot of jsr 0x06004AD2 restores stack before callee.
    call(c, 0x002E9F1Cu, P77_2_FUNC_06004AD2);
    call(c, 0x002E9F22u, P77_2_FUNC_060149CA);
    call(c, 0x002E9F28u, P77_2_FUNC_0606E0BC);

    c.r[4] = m.ld32(P77_2_ADDR_002ECE20 + m.ld32(sp + 4u));
    call(c, 0x002E9F34u, P77_2_FUNC_06078358);
    c.r[4] = c.r[0];
    call(c, 0x002E9F3Au, P77_2_FUNC_06078408);
    m.st32(sp + 8u, c.r[0]);
    if (c.r[0] == 0u) {
        c.r[4] = 30u;
        call(c, 0x002E9F46u, P77_2_FUNC_0600A428);
    }

    m.st32(sp + 16u, P77_2_ADDR_0609BAA0);
    m.st32(sp + 20u, 0x3184u);
    m.st32(sp + 24u, P77_2_ADDR_060B3D18);
    m.st32(sp + 28u, 0x00030000u);
    m.st32(sp + 32u, P77_2_ADDR_25A7FFF0);
    m.st32(sp + 36u, 16u);
    c.r[4] = sp + 16u;
    c.r[5] = m.ld32(sp + 8u);
    call(c, 0x002E9F82u, P77_2_FUNC_0606E82C);
    const uint32_t handle = c.r[0];

    c.r[4] = handle; c.r[5] = 15u;
    call(c, 0x002E9F8Cu, P77_2_FUNC_0606E7BC);

    const uint32_t entry_ptr = P77_2_ADDR_002ECE20 + m.ld32(sp + 4u);
    m.st32(sp + 0u, entry_ptr);
    c.r[4] = handle;
    c.r[5] = P77_2_ADDR_25C22000;
    c.r[6] = static_cast<uint32_t>(m.ld16(entry_ptr + 4u)) << 1;
    call(c, 0x002E9FA2u, P77_2_FUNC_0606E4A4);

    m.st32(sp + 12u, m.ld32(P77_2_ADDR_060931E8));
    m.st32(P77_2_ADDR_060931E8, P77_2_ADDR_002EA0FC);
    c.r[4] = handle;
    call(c, 0x002E9FB4u, P77_2_FUNC_0606E264);

    m.st8(P77_2_ADDR_002FDF50, 0u);
    for (;;) {
        c.r[4] = handle;
        call(c, 0x002E9FC0u, P77_2_FUNC_0606E1F4);
        c.r[4] = handle;
        call(c, 0x002E9FC6u, P77_2_FUNC_0606E5B8);
        if (c.r[0] == 1u) {
            call(c, 0x002E9FCEu, P77_2_FUNC_06077514);
            wait_vdp_flag();
            c.r[4] = handle;
            call(c, 0x002E9FE4u, P77_2_FUNC_0606E614);
        }
        c.r[4] = handle;
        call(c, 0x002E9FEAu, P77_2_FUNC_0606E566);
        if (c.r[0] == 5u) {
            break;
        }
        const uint32_t cur_entry = m.ld32(sp + 0u);
        if (static_cast<int16_t>(m.ld16(cur_entry + 12u)) != 0 &&
            static_cast<int8_t>(m.ld8(P77_2_ADDR_002FDF50)) != 0) {
            break;
        }
        if (static_cast<int16_t>(m.ld16(P77_2_ADDR_06096A2E)) == 0x00F0) {
            m.st8(P77_2_ADDR_002FDF50, 1u);
            break;
        }
        poll();
    }

    m.st32(P77_2_ADDR_060931E8, m.ld32(sp + 12u));
    c.r[4] = handle;
    call(c, 0x002EA08Au, P77_2_FUNC_0606E92A);
    c.r[4] = m.ld32(sp + 8u);
    call(c, 0x002EA092u, P77_2_FUNC_06078498);
    call(c, 0x002EA098u, P77_2_FUNC_0606E0D0);
    call(c, 0x002EA09Eu, P77_2_FUNC_060149B8);

    const uint32_t done_entry = P77_2_ADDR_002ECE20 + m.ld32(sp + 4u);
    if (static_cast<int16_t>(m.ld16(done_entry + 12u)) != 0) {
        c.r[4] = 1u;
        call(c, 0x002EA0B0u, P77_2_FUNC_06014C9E);
    }
    if (static_cast<int8_t>(m.ld8(P77_2_ADDR_002FDF50)) != 0) {
        c.r[4] = 1u; c.r[5] = 10u;
        call(c, 0x002EA0BEu, P77_2_FUNC_0600504C);
    }

    c.r[4] = 0u;
    call(c, 0x002EA0C4u, P77_2_FUNC_0607744C);
    c.r[4] = 6u; c.r[5] = 0u; c.r[6] = 0u;
    call(c, 0x002EA0CEu, P77_2_FUNC_060757A4);
    call(c, 0x002EA0D4u, P77_2_FUNC_06004AF0);
    call(c, 0x002EA0DAu, P77_2_FUNC_060043C8);
    m.st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(P77_2_ADDR_002FDF50))));
    c.r[15] += 40u;
}

/// @brief Native override for `0x002E6AF2` (save-slot summary list renderer).
inline void native_002E6AF2(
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
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    const uint32_t base = c.r[4];
    const uint32_t r13 = c.r[5];
    call(c, 0x002E6B0Au, P77_2_FUNC_002E5F14);

    int32_t r14 = 0;
    const uint32_t r10 = base + 24u;
    m.st32(sp + 12u, P77_2_ADDR_002FDF3F);
    m.st16(sp + 24u, static_cast<uint16_t>(base + 88u));
    m.st16(sp + 16u, static_cast<uint16_t>(base + 48u));
    m.st16(sp + 20u, static_cast<uint16_t>(base + 60u));

    auto run_slot = [&](uint32_t ret_74d8, uint32_t ret_5e8e,
                        uint32_t ret_73fc_a, uint32_t ret_73fc_b, uint32_t ret_76f8) {
        const uint8_t color = (static_cast<int8_t>(m.ld8(P77_2_ADDR_002FDF56)) != 0 ||
                               static_cast<int32_t>(static_cast<int8_t>(m.ld8(m.ld32(sp + 12u)))) != r14)
                                  ? 7u
                                  : 10u;
        m.st8(sp + 0u, color);
        const uint32_t slot_val_addr = P77_2_ADDR_060889B4 + static_cast<uint32_t>(r14 << 1);
        const uint32_t y_coord = static_cast<uint32_t>(r14 * 10) + r13;
        if (m.ld16(slot_val_addr) != 0xFFFFu) {
            c.r[15] -= 8u;
            m.st32(c.r[15] + 4u, 1u);
            m.st32(c.r[15] + 0u, color);
            m.st16(sp + 4u, static_cast<uint16_t>(y_coord));
            m.st32(sp + 8u, slot_val_addr);
            c.r[7] = y_coord;
            c.r[6] = r10;
            c.r[5] = 3u;
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(slot_val_addr)));
            call(c, ret_74d8, P77_2_FUNC_002E74D8);
            c.r[15] += 8u;

            c.r[7] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(sp + 0u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 4u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 24u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(m.ld32(sp + 8u))));
            call(c, ret_5e8e, P77_2_FUNC_002E5E8E);
        } else {
            c.r[15] -= 4u;
            m.st32(c.r[15], 1u);
            c.r[7] = 7u;
            c.r[6] = y_coord;
            c.r[5] = r10;
            c.r[4] = P77_2_ADDR_002EC88B;
            call(c, ret_73fc_a, P77_2_FUNC_002E73FC);
            c.r[15] += 4u;
        }

        c.r[15] -= 4u;
        m.st32(c.r[15], 1u);
        m.st16(sp + 4u, static_cast<uint16_t>(y_coord));
        c.r[7] = 5u;
        c.r[6] = y_coord;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 16u)));
        c.r[4] = P77_2_ADDR_002EC88F;
        call(c, ret_73fc_b, P77_2_FUNC_002E73FC);
        c.r[15] += 4u;

        c.r[7] = m.ld8(sp + 0u);
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 4u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp + 20u)));
        c.r[4] = m.ld32(P77_2_ADDR_06088978 + static_cast<uint32_t>(r14 << 2));
        call(c, ret_76f8, P77_2_FUNC_002E76F8);
        ++r14;
    };

    while (r14 < 1) {
        poll();
        run_slot(0x002E6B78u, 0x002E6B8Au, 0x002E6BA6u, 0x002E6BC6u, 0x002E6BDEu);
        run_slot(0x002E6C28u, 0x002E6C3Au, 0x002E6C78u, 0x002E6C98u, 0x002E6CB0u);
        run_slot(0x002E6CFAu, 0x002E6D0Cu, 0x002E6DD8u, 0x002E6DF8u, 0x002E6E10u);
    }

    while (r14 < 5) {
        poll();
        run_slot(0x002E6E68u, 0x002E6E7Au, 0x002E6EA4u, 0x002E6EC4u, 0x002E6EDCu);
    }

    c.r[15] += 28u;
}

} // namespace

bool dispatch_0th2_p75_79_low_s3(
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
        case 0x002E9CE0u: native_002E9CE0(c, m, call, tail, poll); return true;
        case 0x002E6AF2u: native_002E6AF2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
