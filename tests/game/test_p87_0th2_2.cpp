// Unit tests for recovered 0TH2.BIN Batch P87 packet 2 constants and pure helpers.

#include "thor/game/p87_0th2_2.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P87 packet 2 address constants and pure helper behavior.
void test_p87_2_helpers() {
  static_assert(thor::game::P87_2_FUNC_060146A0 == 0x060146A0u);
  static_assert(thor::game::P87_2_FUNC_0604049A == 0x0604049Au);

  assert(thor::game::p87_2_table_offset(0x0000u) == 0);
  assert(thor::game::p87_2_table_offset(0x0001u) == 12);
  assert(thor::game::p87_2_table_offset(0x000Au) == 120);
  // 0x0B * 12 = 132 -> signed int8_t(-124).
  assert(thor::game::p87_2_table_offset(0x120Bu) == -124);
}

}  // namespace

/// Entry point for P87 packet 2 unit tests.
int main() {
  test_p87_2_helpers();
  return 0;
}
