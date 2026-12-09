/** @file test_p157_set07_13.cpp Stack/call tests for SET07 entry 0x060DDAD8. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_13.hpp"
#include "thor/game/p157_set07_ops_13.hpp"

namespace {

/// @brief Verify stack push, pre-call poll, fixed target, and RTS delay slot.
void test_fixed_guest_call() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    constexpr uint32_t initial_sp = 0x06010000u;
    constexpr uint32_t initial_pr = 0x06001234u;
    constexpr uint32_t stack_slot = initial_sp - 4u;
    c.r[15] = initial_sp;
    c.r[0] = 0xAAAAAAAAu;
    c.r[3] = 0xBBBBBBBBu;
    c.t = 1u;
    c.pr = initial_pr;
    unsigned polls = 0;
    unsigned calls = 0;
    auto poll = [&]() {
        ++polls;
        assert(c.r[15] == stack_slot);
        assert(c.pr == P157_SET07_13_CALL_RETURN_PC);
        assert(c.r[3] == P157_SET07_13_CALL_TARGET);
        assert(m.events.size() == 1u && m.events[0].write);
    };
    auto call = [&](Set07TestContext& guest, uint32_t return_pc, uint32_t target) {
        ++calls;
        assert(return_pc == P157_SET07_13_CALL_RETURN_PC);
        assert(target == P157_SET07_13_CALL_TARGET);
        assert(guest.pr == return_pc);
        guest.r[3] = 0x12345678u; // Callee side effects remain visible.
        guest.pc = return_pc; // Model the authoritative callee returning through PR.
    };

    set07::op_060DDAD8(c, m, call, poll);

    assert(polls == 1u && calls == 1u);
    assert(c.r[15] == initial_sp && c.pr == initial_pr && c.pc == initial_pr);
    assert(c.r[0] == 0u && c.r[3] == 0x12345678u && c.t == 1u);
    assert(m.events.size() == 2u);
    assert(m.events[0].write && m.events[0].address == stack_slot &&
           m.events[0].value == initial_pr && m.events[0].width == 4u);
    assert(!m.events[1].write && m.events[1].address == stack_slot &&
           m.events[1].value == initial_pr && m.events[1].width == 4u);
}

} // namespace

/// @brief Run deterministic P157 packet-13 guest-stack/call assertions.
int main() {
    test_fixed_guest_call();
    return 0;
}
