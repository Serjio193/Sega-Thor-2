/** @file test_p157_set07_11.cpp Tests for packet-11 SET07 polls and guest effects. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_11.hpp"
#include "thor/game/p157_set07_ops_11.hpp"

namespace {

/// @brief Compare one logical guest-bus operation, including access width.
void expect_event(const Set07MemoryEvent& event, bool write, uint32_t address,
                  uint32_t value, uint8_t width) {
    assert(event.write == write);
    assert(event.address == address);
    assert(event.value == value);
    assert(event.width == width);
}

/// @brief Verify DB984 selector paths, mask writes and the conditional status store.
void test_word_update() {
    using namespace thor::game;
    for (uint32_t selector = 0; selector < 4u; ++selector) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        const uint32_t field = P157_SET07_11_WORD_FIELD + 14u;
        c.pr = 0x1000u + selector;
        c.r[2] = 0xAABBCCDDu;
        c.r[3] = 0x55667788u;
        c.r[4] = selector;
        m.put16(field, 0xF234u);
        m.put16(P157_SET07_11_STATUS_WORD, 0u);
        auto poll = [&]() { ++polls; };

        set07::op_060DB984(c, m, poll);

        const uint16_t expected_field = selector == 0u ? 0x0234u :
            selector == 1u ? 0x1234u : selector == 2u ? 0x2234u : 0xF234u;
        assert(m.peek16(field) == expected_field);
        assert(m.peek16(P157_SET07_11_STATUS_WORD) == 1u);
        assert(polls == (selector < 3u ? 1u : 0u));
        assert(c.r[4] == P157_SET07_11_STATUS_WORD);
        assert(c.r[5] == P157_SET07_11_WORD_FIELD);
        assert(c.r[6] == 0x0FFFu);
        assert(c.r[0] == (selector == 3u ? selector : expected_field));
        assert(c.r[3] == 1u);
        assert(c.t == 1u && c.pc == c.pr);
        const size_t field_events = selector < 3u ? 2u : 0u;
        assert(m.events.size() == field_events + 2u);
        if (selector < 3u) {
            expect_event(m.events[0], false, field, 0xF234u, 2);
            expect_event(m.events[1], true, field, expected_field, 2);
        }
        expect_event(m.events[field_events], false,
                     P157_SET07_11_STATUS_WORD, 0u, 2);
        expect_event(m.events[field_events + 1u], true,
                     P157_SET07_11_STATUS_WORD, 1u, 2);
    }

    Set07TestContext c{};
    Set07TestGuestMemory m{};
    unsigned polls = 0;
    c.pr = 0x1100u;
    c.r[4] = 1u;
    m.put16(P157_SET07_11_WORD_FIELD + 14u, 0xABCDu);
    m.put16(P157_SET07_11_STATUS_WORD, 0x0002u);
    auto poll = [&]() { ++polls; };
    set07::op_060DB984(c, m, poll);
    assert(polls == 1u);
    assert(m.peek16(P157_SET07_11_WORD_FIELD + 14u) == 0x1BCDu);
    assert(m.peek16(P157_SET07_11_STATUS_WORD) == 0x0002u);
    assert(c.t == 0u && c.pc == c.pr);
    assert(m.events.size() == 3u);
}

/// @brief Verify DD864's disabled path and both independently polled waits.
void test_wait_flags() {
    using namespace thor::game;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        c.pr = 0x2000u;
        m.put32(0x060E5FDCu, 0u);
        auto poll = [&]() { ++polls; };
        set07::op_060DD864(c, m, poll);
        assert(polls == 0u && c.r[0] == 0u && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 1u);
        expect_event(m.events[0], false, 0x060E5FDCu, 0u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        c.pr = 0x2100u;
        m.put32(0x060E5FDCu, 1u);
        m.put32(0x060E5FE4u, 1u);
        m.put32(0x060E5FE8u, 1u);
        auto poll = [&]() {
            ++polls;
            if (polls == 2u) m.put32(0x060E5FE4u, 0u);
            if (polls == 4u) m.put32(0x060E5FE8u, 0u);
        };
        set07::op_060DD864(c, m, poll);
        assert(polls == 4u && c.r[0] == 0u && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 8u);
        expect_event(m.events[0], false, 0x060E5FDCu, 1u, 4);
        expect_event(m.events[1], true, 0x060E5FE4u, 1u, 4);
        for (size_t i = 0; i < 3u; ++i) {
            expect_event(m.events[2u + i], false, 0x060E5FE4u,
                         i < 2u ? 1u : 0u, 4);
            expect_event(m.events[5u + i], false, 0x060E5FE8u,
                         i < 2u ? 1u : 0u, 4);
        }
    }
}

/// @brief Verify DEECA's dynamic record scan and first-empty marker write.
void test_record_scan() {
    using namespace thor::game::set07;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t base = 0x06008000u;
        constexpr uint32_t first = base + 0x0C60u;
        m.put32(thor::game::P157_SET07_11_TABLE_POINTER, base);
        m.put32(base, 2u);
        c.pr = 0x3000u;
        auto poll = [&]() { ++polls; };
        op_060DEECA(c, m, poll);
        assert(polls == 0u && c.r[4] == first && c.r[0] == first);
        assert(c.r[5] == 0u && c.t == 0u && c.pc == c.pr);
        assert(m.peek32(first) == 1u);
        assert(m.events.size() == 5u);
        expect_event(m.events[0], false, thor::game::P157_SET07_11_TABLE_POINTER, base, 4);
        expect_event(m.events[1], false, first, 0u, 4);
        expect_event(m.events[2], false, thor::game::P157_SET07_11_TABLE_POINTER, base, 4);
        expect_event(m.events[3], false, base, 2u, 4);
        expect_event(m.events[4], true, first, 1u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t base = 0x06008100u;
        constexpr uint32_t first = base + 0x0C60u;
        constexpr uint32_t second = first + 0xA8u;
        m.put32(thor::game::P157_SET07_11_TABLE_POINTER, base);
        m.put32(base, 2u);
        m.put32(first, 0x11111111u);
        c.pr = 0x3100u;
        auto poll = [&]() { ++polls; };
        op_060DEECA(c, m, poll);
        assert(polls == 1u && c.r[4] == second && c.r[5] == 1u);
        assert(c.r[0] == second && c.t == 0u && c.pc == c.pr);
        assert(m.peek32(second) == 1u && m.events.size() == 8u);
        expect_event(m.events[1], false, first, 0x11111111u, 4);
        expect_event(m.events[4], false, second, 0u, 4);
        expect_event(m.events.back(), true, second, 1u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t base = 0x06008200u;
        constexpr uint32_t first = base + 0x0C60u;
        m.put32(thor::game::P157_SET07_11_TABLE_POINTER, base);
        m.put32(base, 1u);
        m.put32(first, 0x22222222u);
        c.pr = 0x3200u;
        auto poll = [&]() { ++polls; };
        op_060DEECA(c, m, poll);
        assert(polls == 0u && c.r[4] == 0u && c.r[0] == 0u);
        assert(c.r[5] == 1u && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 6u && m.peek32(first) == 0x22222222u);
    }
}

/// @brief Verify DEFD4 lookup match, miss, bound and exact poll totals.
void test_pointer_lookup() {
    using namespace thor::game::set07;
    constexpr uint32_t base = 0x06009000u;
    constexpr uint32_t table = base + 52u;
    constexpr uint32_t count = base + 148u;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        m.put32(thor::game::P157_SET07_11_TABLE_POINTER, base);
        m.put32(count, 3u);
        m.put32(table, 0x06002000u);
        m.put32(table + 4u, 0x06003000u);
        m.put32(table + 8u, 0x06004000u);
        c.r[4] = 0x06003000u;
        c.pr = 0x4000u;
        auto poll = [&]() { ++polls; };
        op_060DEFD4(c, m, poll);
        assert(polls == 2u && c.r[5] == 1u && c.r[0] == 1u);
        assert(c.t == 0u && c.pc == c.pr && m.events.size() == 6u);
        expect_event(m.events[0], false, thor::game::P157_SET07_11_TABLE_POINTER, base, 4);
        expect_event(m.events[1], false, count, 3u, 4);
        expect_event(m.events[2], false, table, 0x06002000u, 4);
        expect_event(m.events[3], false, count, 3u, 4);
        expect_event(m.events[4], false, table + 4u, 0x06003000u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        m.put32(thor::game::P157_SET07_11_TABLE_POINTER, base);
        m.put32(count, 2u);
        m.put32(table, 0x06002000u);
        m.put32(table + 4u, 0x06003000u);
        c.r[4] = 0x06005000u;
        c.pr = 0x4100u;
        auto poll = [&]() { ++polls; };
        op_060DEFD4(c, m, poll);
        assert(polls == 2u && c.r[5] == 0xFFFFFFFFu);
        assert(c.r[0] == 0xFFFFFFFFu && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 7u);
        expect_event(m.events[6], false, count, 2u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        m.put32(thor::game::P157_SET07_11_TABLE_POINTER, base);
        m.put32(count, 0u);
        c.r[4] = 0x06006000u;
        c.pr = 0x4200u;
        auto poll = [&]() { ++polls; };
        op_060DEFD4(c, m, poll);
        assert(polls == 0u && c.r[5] == 0xFFFFFFFFu);
        assert(c.t == 1u && c.pc == c.pr && m.events.size() == 3u);
    }
}

/// @brief Verify E3A76's eight dynamic offsets and its invalid-selector path.
void test_pointer_selector() {
    using namespace thor::game::set07;
    constexpr uint32_t base = 0x0600A000u;
    constexpr uint32_t offsets[] = {0x58u, 0x304u, 0x30Cu, 0x328u,
                                    0x338u, 0x348u, 0x1E0u, 0x360u};
    for (uint32_t selector = 0; selector < 8u; ++selector) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        const uint32_t target = selector == 3u ? 0u : 0x0600B000u + 4u * selector;
        m.put32(thor::game::P157_SET07_11_SELECTOR_POINTER, base);
        m.put32(base + offsets[selector], target);
        c.r[4] = selector;
        c.pr = 0x5000u + selector;
        auto poll = [&]() { ++polls; };
        op_060E3A76(c, m, poll);
        assert(polls == 1u && c.r[4] == target);
        assert(c.r[0] == (target == 0u ? 1u : 0u));
        assert(c.t == (target == 0u ? 1u : 0u) && c.pc == c.pr);
        assert(m.events.size() == 2u);
        expect_event(m.events[0], false, thor::game::P157_SET07_11_SELECTOR_POINTER, base, 4);
        expect_event(m.events[1], false, base + offsets[selector], target, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        c.r[4] = 8u;
        c.pr = 0x5100u;
        auto poll = [&]() { ++polls; };
        op_060E3A76(c, m, poll);
        assert(polls == 0u && c.r[0] == 0u);
        assert(c.r[4] == 8u && c.t == 0u && c.pc == c.pr);
        assert(m.events.empty());
    }
}

} // namespace

/// @brief Run every deterministic packet-11 contract against a logical guest bus.
int main() {
    test_word_update();
    test_wait_flags();
    test_record_scan();
    test_pointer_lookup();
    test_pointer_selector();
    return 0;
}
