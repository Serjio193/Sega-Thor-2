#pragma once
/**
 * @file p153_set07_test_support.hpp
 * @brief Deterministic memory adapter for P153 SH-2 word-access tests.
 * Scope: logical guest addresses and word values; byte order is tested by sh2.h.
 */
#include <cstdint>
#include <unordered_map>
#include <vector>
/// @brief One logical guest word access made by a P153 operation.
struct MemoryEvent { bool write; uint32_t address; uint32_t value; };
/// @brief In-memory 32-bit guest adapter that records source access order.
struct FakeGuestMemory {
    std::unordered_map<uint32_t, uint32_t> words;
    std::vector<MemoryEvent> events;
    /// @brief Read the word at a guest byte address and record its observed value.
    uint32_t ld32(uint32_t address) {
        const uint32_t value = words[address];
        events.push_back({false, address, value});
        return value;
    }
    /// @brief Store a logical word and record the exact guest address/value.
    void st32(uint32_t address, uint32_t value) {
        words[address] = value;
        events.push_back({true, address, value});
    }
};
/// @brief Minimal SH-2 state shape consumed by the P153 word operations.
struct TestContext { uint32_t r[16]{}; uint32_t macl=0, pr=0, pc=0; };
