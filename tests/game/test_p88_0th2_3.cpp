// Unit tests for recovered 0TH2.BIN Batch P88 packet 3 constants and pure helpers.

#include "thor/game/p88_0th2_3.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P88 packet 3 address constants and pure helper behavior.
void test_p88_3_helpers() {
  static_assert(thor::game::P88_3_FUNC_0602A884 == 0x0602A884u);
  static_assert(thor::game::P88_3_FUNC_0603A7C2 == 0x0603A7C2u);

  assert(thor::game::p88_3_clear_d4_bits(0xFFFFFFFFu) == 0xFFFFFFE0u);
  assert(thor::game::p88_3_clear_d4_bits(0x0000401Fu) == 0x00004000u);
  assert(thor::game::p88_3_clear_d4_bits(0x00000000u) == 0x00000000u);
}

}  // namespace

/// Entry point for P88 packet 3 unit tests.
int main() {
  test_p88_3_helpers();
  return 0;
}
