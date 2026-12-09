#pragma once
/**
 * @file set07_memory_test_support.hpp
 * @brief Logical big-endian memory fixture shared by SET07 packet tests.
 * Scope: guest byte addresses and access widths; no Saturn MMIO implementation.
 */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstddef>
#include <cstdint>
#include <unordered_map>
#include <vector>
/// @brief One ordered guest-memory event emitted by a translated SET07 operation.
struct Set07MemoryEvent { bool write; uint32_t address; uint32_t value; uint8_t width; };
/// @brief Byte-addressed fixture exposing logical Saturn big-endian words.
struct Set07TestGuestMemory {
    std::unordered_map<uint32_t, uint8_t> bytes;
    std::vector<Set07MemoryEvent> events;
    /// @brief Read one unsigned byte and log its guest address and width.
    /// @param a Guest byte address; @return logical byte value in low bits.
    uint32_t ld8(uint32_t a) { auto v=bytes[a]; events.push_back({false,a,v,1}); return v; }
    /// @brief Read one big-endian halfword and log the logical word value.
    /// @param a Guest byte address; @return logical halfword in low bits.
    uint32_t ld16(uint32_t a) {
        uint32_t v=(uint32_t(bytes[a])<<8)|bytes[a+1]; events.push_back({false,a,v,2}); return v;
    }
    /// @brief Read one big-endian longword and log the logical word value.
    /// @param a Guest byte address; @return logical 32-bit guest value.
    uint32_t ld32(uint32_t a) {
        uint32_t v=(uint32_t(bytes[a])<<24)|(uint32_t(bytes[a+1])<<16)|(uint32_t(bytes[a+2])<<8)|bytes[a+3];
        events.push_back({false,a,v,4}); return v;
    }
    /// @brief Store the low byte and log the guest address and width.
    /// @param a Guest byte address. @param v Source value; stores low eight bits.
    void st8(uint32_t a,uint32_t v) { bytes[a]=uint8_t(v); events.push_back({true,a,v&0xFFu,1}); }
    /// @brief Store the low halfword in big-endian guest byte order.
    /// @param a Guest byte address. @param v Source value; stores low sixteen bits.
    void st16(uint32_t a,uint32_t v) {
        bytes[a]=uint8_t(v>>8); bytes[a+1]=uint8_t(v); events.push_back({true,a,v&0xFFFFu,2});
    }
    /// @brief Store a longword in big-endian guest byte order.
    /// @param a Guest byte address. @param v Logical 32-bit guest value.
    void st32(uint32_t a,uint32_t v) {
        bytes[a]=uint8_t(v>>24); bytes[a+1]=uint8_t(v>>16); bytes[a+2]=uint8_t(v>>8); bytes[a+3]=uint8_t(v);
        events.push_back({true,a,v,4});
    }
    /// @brief Seed test bytes without adding an observable guest access event.
    /// @param a Guest byte address. @param v Initial byte value.
    void put8(uint32_t a,uint8_t v) { bytes[a]=v; }
    /// @brief Seed a logical halfword without adding a guest access event.
    /// @param a Guest byte address. @param v Initial logical 16-bit value.
    void put16(uint32_t a,uint16_t v) { bytes[a]=uint8_t(v>>8); bytes[a+1]=uint8_t(v); }
    /// @brief Seed a logical longword without adding a guest access event.
    /// @param a Guest byte address. @param v Initial logical 32-bit value.
    void put32(uint32_t a,uint32_t v) {
        bytes[a]=uint8_t(v>>24); bytes[a+1]=uint8_t(v>>16); bytes[a+2]=uint8_t(v>>8); bytes[a+3]=uint8_t(v);
    }
    /// @brief Inspect a guest byte without changing the event log.
    /// @param a Guest byte address. @return Stored byte or zero for an untouched byte.
    uint8_t peek8(uint32_t a) const { auto i=bytes.find(a); return i==bytes.end()?0:i->second; }
    /// @brief Inspect a logical big-endian halfword without changing the event log.
    /// @param a Guest byte address. @return Stored logical halfword.
    uint16_t peek16(uint32_t a) const { return uint16_t((uint16_t(peek8(a))<<8)|peek8(a+1)); }
    /// @brief Inspect a logical big-endian longword without changing the log.
    /// @param a Guest byte address. @return Stored logical longword.
    uint32_t peek32(uint32_t a) const {
        return (uint32_t(peek8(a))<<24)|(uint32_t(peek8(a+1))<<16)|(uint32_t(peek8(a+2))<<8)|peek8(a+3);
    }
};
/// @brief Minimal Master SH-2 state shape consumed by straight-line SET07 operations.
struct Set07TestContext { uint32_t r[16]{}; uint32_t t=0,pr=0,pc=0; };
