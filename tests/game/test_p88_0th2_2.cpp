// Unit tests for recovered TH2.LOW/0TH2.BIN Batch P88 packet 2 constants and pure helpers.

#include "thor/game/p88_0th2_2.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P88 packet 2 address constants and pure helper behavior.
void test_p88_2_helpers() {
  static_assert(thor::game::P88_2_ADDR_002FDB54 == 0x002FDB54u);
  static_assert(thor::game::P88_2_FUNC_060699A4 == 0x060699A4u);

  assert(thor::game::p88_2_axis_param(0x00u) == 6u);
  assert(thor::game::p88_2_axis_param(0x02u) == 6u);
  assert(thor::game::p88_2_axis_param(0x01u) == 17u);
  assert(thor::game::p88_2_axis_param(0xFFu) == 17u);
}

}  // namespace

/// Entry point for P88 packet 2 unit tests.
int main() {
  test_p88_2_helpers();
  return 0;
}
