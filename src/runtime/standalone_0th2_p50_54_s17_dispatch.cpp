/// @file standalone_0th2_p50_54_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 17 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p50_54_helpers.hpp"

#include "thor/game/p52_0th2_3.hpp"
#include "thor/game/p52_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06063354` (timer expiry `0x060180B8` or `0x06018090` + script `0x06086130`).
inline void p52_3_f_06063354(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 22u;
        call(c, thor::game::P52_3_RET_0606336A, thor::game::P52_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5F, 1u);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE6) & 0xEFu));
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) | 0x09u));
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_060180B8);
        return;
    }
    call(c, thor::game::P52_3_RET_0606338E, thor::game::P52_3_FUNC_06018090);
    if ((m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 20u;
        c.r[6] = thor::game::P52_3_ADDR_06086130;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606586C` (timer expiry `0x060180C8` or `0x0601A94A` -> `0x06086240`).
inline void p52_3_f_0606586C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        const int16_t w4c = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD4C));
        const int16_t s10 = static_cast<int16_t>(m.ld16(c.r[13] + 10u));
        if (w4c != s10) {
            c.r[5] = static_cast<uint32_t>(s10);
            call(c, thor::game::P52_3_RET_06065894, thor::game::P52_3_FUNC_0600B1E6);
        }
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_060180C8);
        return;
    }
    call(c, thor::game::P52_3_RET_060658A6, thor::game::P52_3_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 2u;
        c.r[6] = thor::game::P52_3_ADDR_06086240;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06066DCC` (timer expiry `0x060180B8`, script `0x060862B8`, or `0x0600E380`).
inline void p52_3_f_06066DCC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        call(c, thor::game::P52_3_RET_06066DE2, thor::game::P52_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5F, 2u);
        uint8_t b7 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7));
        b7 = static_cast<uint8_t>((b7 & 0xFEu) | 4u);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7, b7);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_060180B8);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 3u;
        c.r[6] = thor::game::P52_3_ADDR_060862B8;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_0601BF98);
        return;
    }
    c.r[4] = c.r[14];
    c.r[5] = 0u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_3_FUNC_0600E380);
}

/// @brief Native override for `0x0606B676` (check `0x0606B4F8` & `!0x06018250`, tail-call `0x06086484`).
inline void p52_3_f_0606B676(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 2u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_3_RET_0606B69E, thor::game::P52_3_FUNC_0606B4F8);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, thor::game::P52_3_RET_0606B6AC, thor::game::P52_3_FUNC_06018250);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 3u;
            c.r[6] = thor::game::P52_3_ADDR_06086484;
            c.r[14] = saved_r14;
            tail(c, thor::game::P52_3_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F6DE` (check `0x0607F664` status and dispatch `0x060814DE`).
inline void p52_3_f_0607F6DE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    const uint32_t mgr = m.ld32(thor::game::P52_3_PTR_06088648);
    if (m.ld32(mgr + 56u) != c.r[5]) {
        c.r[0] = 0xFFFFFFF7u;
        c.r[15] += 16u;
        c.pc = c.pr;
        return;
    }
    c.r[4] = c.r[15] + 4u;
    call(c, thor::game::P52_3_RET_0607F6FC, thor::game::P52_3_FUNC_0607F664);
    if ((c.r[0] & 0x20u) != 0u) {
        c.r[0] = 0xFFFFFFF3u;
        c.r[15] += 16u;
        c.pc = c.pr;
        return;
    }
    if ((m.ld8(c.r[15] + 4u) & 0x0Fu) == 7u) {
        c.r[0] = 0xFFFFFFF2u;
        c.r[15] += 16u;
        c.pc = c.pr;
        return;
    }
    c.r[4] = m.ld32(c.r[15]);
    call(c, thor::game::P52_3_RET_0607F742, thor::game::P52_3_FUNC_060814DE);
    c.r[0] = 0u;
    c.r[15] += 16u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06004000` (0TH2.BIN CRT0 entry: BSS clear, data copy, main).
inline void p52_4_f_06004000(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[1])));
    c.r[15] = c.r[0];
    uint32_t bss = m.ld32(thor::game::P52_4_PTR_BSS_START);
    const uint32_t bss_end = m.ld32(thor::game::P52_4_PTR_BSS_END);
    while (bss < bss_end) {
        m.st8(bss, 0u);
        bss += 1u;
        if (bss < bss_end) {
            poll();
        }
    }
    uint32_t dst = thor::game::P52_4_ADDR_DATA_DST;
    uint32_t src = thor::game::P52_4_ADDR_DATA_SRC;
    while (dst < thor::game::P52_4_ADDR_DATA_END) {
        m.st8(dst, m.ld8(src));
        dst += 1u;
        src += 1u;
        if (dst < thor::game::P52_4_ADDR_DATA_END) {
            poll();
        }
    }
    c.r[4] = dst;
    c.r[5] = src;
    c.r[3] = thor::game::P52_4_ADDR_DATA_END;
    m.st16(thor::game::P52_4_MMIO_FFFFFE08, 1u);
    // Enter non-returning main loop at 0x06004254 with PR=0x06004040 directly so run_frame/IRQs advance per-frame.
    c.pr = thor::game::P52_4_RET_06004040;
    c.pc = thor::game::P52_4_FUNC_06004254;
}

/// @brief Native override for `0x0603DA90` (aim at `sub[+28,+30]` and start script `0x060859A0`).
inline void p52_4_f_0603DA90(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_X)));
    call(c, thor::game::P52_4_RET_0603DAB0, thor::game::P52_4_FUNC_0601B44C);
    m.st16(c.r[13] + 6u, c.r[0]);
    c.r[4] = c.r[14];
    c.r[5] = thor::game::P52_4_SPEED_00019B00;
    call(c, thor::game::P52_4_RET_0603DABA, thor::game::P52_4_FUNC_0603C274);
    c.r[4] = c.r[14];
    c.r[5] = 3u;
    c.r[6] = thor::game::P52_4_ADDR_060859A0;
    call(c, thor::game::P52_4_RET_0603DAC4, thor::game::P52_4_FUNC_0601BF98);
    const uint32_t b61 = static_cast<uint32_t>(m.ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE61)) & 0xFFu;
    const uint32_t t80 = 10u - (b61 >> 1u);
    m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80, static_cast<uint16_t>(t80));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 6u)));
    call(c, thor::game::P52_4_RET_0603DADC, thor::game::P52_4_FUNC_0601B18C);
    m.st8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06040D28` (timer expiry `0x0600B1E6` or `0x0601CE64` + `0x06085A3C`).
inline void p52_4_f_06040D28(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_0600B1E6);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE7) & 0xEFu));
        c.r[4] = c.r[14];
        call(c, thor::game::P52_4_RET_06040D54, thor::game::P52_4_FUNC_0601CE64);
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[6] = thor::game::P52_4_ADDR_06085A3C;
        call(c, thor::game::P52_4_RET_06040D5E, thor::game::P52_4_FUNC_0601BF98);
        const int32_t b61 = static_cast<int32_t>(m.ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE61) & 0xFFu);
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80, static_cast<uint16_t>(8 - (b61 >> 1)));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s17(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06063354u: p52_3_f_06063354(c, m, call, tail, poll); return true;
        case 0x0606586Cu: p52_3_f_0606586C(c, m, call, tail, poll); return true;
        case 0x06066DCCu: p52_3_f_06066DCC(c, m, call, tail, poll); return true;
        case 0x0606B676u: p52_3_f_0606B676(c, m, call, tail, poll); return true;
        case 0x0607F550u: p52_3_gfs_submit(c, m, call, tail, poll, 0x328u, thor::game::P52_3_FUNC_0607FFF4, thor::game::P52_3_RET_0607F59A); return true;
        case 0x0607F5EAu: p52_3_gfs_submit(c, m, call, tail, poll, 0x338u, thor::game::P52_3_FUNC_06080084, thor::game::P52_3_RET_0607F630); return true;
        case 0x0607F6DEu: p52_3_f_0607F6DE(c, m, call, tail, poll); return true;
        case 0x06004000u: p52_4_f_06004000(c, m, call, tail, poll); return true;
        case 0x0603DA90u: p52_4_f_0603DA90(c, m, call, tail, poll); return true;
        case 0x06040D28u: p52_4_f_06040D28(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
