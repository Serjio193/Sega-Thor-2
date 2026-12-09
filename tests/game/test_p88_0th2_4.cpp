// Unit tests for recovered 0TH2.BIN Batch P88 packet 4 constants and pure helpers.

#include "thor/game/p88_0th2_4.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P88 packet 4 address constants and pure helper behavior.
void test_p88_4_helpers() {
  static_assert(thor::game::P88_4_FUNC_06037C6E == 0x06037C6Eu);
  static_assert(thor::game::P88_4_FUNC_06038290 == 0x06038290u);

  assert(thor::game::p88_4_is_state_4_or_28(4));
  assert(thor::game::p88_4_is_state_4_or_28(28));
  assert(!thor::game::p88_4_is_state_4_or_28(0));
  assert(!thor::game::p88_4_is_state_4_or_28(5));
}

}  // namespace

/// Entry point for P88 packet 4 unit tests.
int main() {
  test_p88_4_helpers();
  return 0;
}
