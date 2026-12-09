#pragma once
/**
 * @file oth2_native_game_p79_1.hpp
 * @brief Direct-call native overrides for P79 standalone non-push game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06061A6C`, `0x0605CBCE`, `0x0604C578`, `0x0607FB92`, `0x0602E47E`, `0x0605C85E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p79_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06061A6C` (count active kind-54 tagged actor slots).
inline void native_06061A6C(SH2Context& c) {
    using namespace thor::game;
    uint32_t ptr = P79_1_ADDR_06089278;
    uint32_t count = 0u;
    for (uint32_t i = 0u; i < P79_1_ACTOR_COUNT; ++i) {
        SH2_POLL(c);
        if (p79_1_match_slot_54(ld16(ptr), ld16(ptr + 2u), ld16(ptr + 118u))) {
            ++count;
        }
        ptr += P79_1_ACTOR_STRIDE;
    }
    c.r[0] = count;
}

/// @brief Native override for `0x0605CBCE` (conditional tail-jump on actor flag bit 0).
inline void native_0605CBCE(SH2Context& c) {
    using namespace thor::game;
    if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
        native_tail_jmp(c, P79_1_FUNC_0605D4C8);
    }
}

/// @brief Native override for `0x0604C578` (count kind-55 actor slots matching `r4`).
inline void native_0604C578(SH2Context& c) {
    using namespace thor::game;
    const int16_t target_id = static_cast<int16_t>(c.r[4]);
    uint32_t ptr = P79_1_ADDR_06089278;
    uint32_t count = 0u;
    for (uint32_t i = 0u; i < P79_1_ACTOR_COUNT; ++i) {
        SH2_POLL(c);
        if (p79_1_match_slot_55(ld16(ptr), static_cast<int16_t>(ld16(ptr + 126u)), target_id)) {
            ++count;
        }
        ptr += P79_1_ACTOR_STRIDE;
    }
    c.r[0] = count;
}

/// @brief Native override for `0x0607FB92` (check whether flag pointer `0..7` in `0x06088648` is null).
inline void native_0607FB92(SH2Context& c) {
    using namespace thor::game;
    const uint32_t off = p79_1_flag_offset(c.r[4]);
    const uint32_t val = (off != 0xFFFFFFFFu) ? ld32(ld32(P79_1_ADDR_06088648) + off) : c.r[4];
    c.r[0] = (val == 0u) ? 1u : 0u;
}

/// @brief Native override for `0x0602E47E` (clear actor flags `0x54` and tail-jump if bit 0 set).
inline void native_0602E47E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t obj = c.r[4];
    if ((ld8(obj + 5u) & 1u) != 0u) {
        st8(obj + 7u, ld8(obj + 7u) & 0xABu);
        native_tail_jmp(c, P79_1_FUNC_0602D990);
    }
}

/// @brief Native override for `0x0605C85E` (conditional tail-jump on actor flag bit 0).
inline void native_0605C85E(SH2Context& c) {
    using namespace thor::game;
    if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
        native_tail_jmp(c, P79_1_FUNC_0605D4C8);
    }
}

} // namespace thor::probe
