/** @file test_p158_set06_1.cpp Deterministic tests for P158 overlay dispatch & SET06 packet 1. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/overlay_generation.hpp"
#include "thor/game/p158_set06_ops_1.hpp"

using thor::game::SetOverlayGen;

namespace {

struct SetOverlayTestContext : Set07TestContext {
    uint32_t macl = 0u;
    uint32_t q = 0u;
    uint32_t m = 0u;
};

template <class Context, class Memory, class CallFn, class PollFn>
bool dispatch_test_overlay(Context& c, Memory& m, CallFn&& call, PollFn&& poll,
                           uint32_t module_crc, uint32_t addr) {
    if (thor::game::overlay_gen_from_crc(module_crc) != SetOverlayGen::Set06) {
        return false;
    }
    switch (addr) {
        case 0x060F8040u: thor::game::set06::op_060F8040(c); return true;
        case 0x060F8044u: thor::game::set06::op_060F8044(c, m, call, poll); return true;
        case 0x060F8094u: thor::game::set06::op_060F8094(c, m, call, poll); return true;
        case 0x060F99B0u: thor::game::set06::op_060F99B0(c, m); return true;
        default: return false;
    }
}

void test_generation_identity_and_fail_closed() {
    assert(thor::game::is_set_overlay_addr(0x060F8000u));
    assert(thor::game::is_set_overlay_addr(0x060FFFFEu));
    assert(!thor::game::is_set_overlay_addr(0x060E0000u));
    assert(!thor::game::is_set_overlay_addr(0x06100000u));

    assert(thor::game::overlay_gen_from_crc(thor::game::kSet00Crc32) == SetOverlayGen::Set00);
    assert(thor::game::overlay_gen_from_crc(thor::game::kSet01Crc32) == SetOverlayGen::Set01);
    assert(thor::game::overlay_gen_from_crc(thor::game::kSet02Crc32) == SetOverlayGen::Set02);
    assert(thor::game::overlay_gen_from_crc(thor::game::kSet03Crc32) == SetOverlayGen::Set03);
    assert(thor::game::overlay_gen_from_crc(thor::game::kSet04Crc32) == SetOverlayGen::Set04);
    assert(thor::game::overlay_gen_from_crc(thor::game::kSet05Crc32) == SetOverlayGen::Set05);
    assert(thor::game::overlay_gen_from_crc(thor::game::kSet06Crc32) == SetOverlayGen::Set06);
    assert(thor::game::overlay_gen_from_crc(0u) == SetOverlayGen::Unknown);
    assert(thor::game::overlay_gen_from_crc(0xDEADBEEFu) == SetOverlayGen::Unknown);

    SetOverlayTestContext c{};
    Set07TestGuestMemory m{};
    auto noop_call = [](SetOverlayTestContext&, uint32_t, uint32_t) {};
    auto noop_poll = []() {};
    c.pr = 0x06009999u;
    assert(!dispatch_test_overlay(c, m, noop_call, noop_poll, 0u, 0x060F8040u));
    assert(!dispatch_test_overlay(c, m, noop_call, noop_poll, thor::game::kSet00Crc32, 0x060F8040u));
    assert(!dispatch_test_overlay(c, m, noop_call, noop_poll, thor::game::kSet01Crc32, 0x060F8040u));
    assert(c.pc == 0u);
    assert(dispatch_test_overlay(c, m, noop_call, noop_poll, thor::game::kSet06Crc32, 0x060F8040u));
    assert(c.pc == c.pr);
}

void test_set06_timed_gates() {
    SetOverlayTestContext c{};
    Set07TestGuestMemory m{};
    m.put16(0x060FAEECu, 10u);
    auto call1 = [](SetOverlayTestContext& guest, uint32_t ret_pc, uint32_t target) {
        assert(ret_pc == 0x060F805Eu);
        assert(target == 0x060F972Cu);
        guest.r[0] = 5u;
    };
    uint32_t polls = 0u;
    auto poll = [&]() { ++polls; };
    c.r[15] = 0x06010000u;
    c.r[4] = 1u;
    c.r[5] = 5u;
    c.r[6] = 2u;
    c.pr = 0x06001234u;
    assert(dispatch_test_overlay(c, m, call1, poll, thor::game::kSet06Crc32, 0x060F8044u));
    assert(m.ld16(0x060FAEECu) == 10u);
    assert(polls == 1u);
    assert(c.r[15] == 0x06010000u);
    assert(c.pc == 0x06001234u);

    m.put16(0x060FAEEEu, 1u);
    auto call2 = [](SetOverlayTestContext& guest, uint32_t ret_pc, uint32_t target) {
        if (target == 0x060F972Cu) {
            assert(ret_pc == 0x060F80AEu);
            guest.r[0] = 2u;
        } else {
            assert(ret_pc == 0x060F80CCu);
            assert(target == 0x060F96B4u);
            guest.r[0] = 99u;
        }
    };
    polls = 0u;
    c = SetOverlayTestContext{};
    c.r[15] = 0x06010000u;
    c.r[4] = 7u;
    c.r[5] = 5u;
    c.r[6] = 3u;
    c.pr = 0x06005678u;
    assert(dispatch_test_overlay(c, m, call2, poll, thor::game::kSet06Crc32, 0x060F8094u));
    assert(m.ld16(0x060FAEEEu) == 180u);
    assert(polls == 2u);
    assert(c.r[15] == 0x06010000u);
    assert(c.pc == 0x06005678u);
}

void test_set06_sdivsi3() {
    SetOverlayTestContext c{};
    Set07TestGuestMemory m{};
    auto noop_call = [](SetOverlayTestContext&, uint32_t, uint32_t) {};
    auto noop_poll = []() {};
    c.r[15] = 0x06010000u;
    c.r[1] = static_cast<uint32_t>(-100);
    c.r[0] = 7u;
    c.pr = 0x0600ABCDu;
    assert(dispatch_test_overlay(c, m, noop_call, noop_poll, thor::game::kSet06Crc32, 0x060F99B0u));
    assert(static_cast<int32_t>(c.r[0]) == -14);
    assert(c.r[15] == 0x06010000u);
    assert(c.pc == 0x0600ABCDu);

    c = SetOverlayTestContext{};
    c.r[15] = 0x06010000u;
    c.r[1] = 123u;
    c.r[0] = 0u;
    c.pr = 0x06001111u;
    assert(dispatch_test_overlay(c, m, noop_call, noop_poll, thor::game::kSet06Crc32, 0x060F99B0u));
    assert(c.r[0] == 0u);
    assert(m.ld32(0x060FAEFCu) == 0x44Eu);
    assert(c.r[15] == 0x06010000u);
}

} // namespace

int main() {
    test_generation_identity_and_fail_closed();
    test_set06_timed_gates();
    test_set06_sdivsi3();
    return 0;
}
