// Unit tests for recovered 0TH2.BIN Batch P88 packet 1 constants and pure helpers.

#include "thor/game/p88_0th2_1.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P88 packet 1 address constants and pure helper behavior.
void test_p88_1_helpers() {
  static_assert(thor::game::P88_1_FUNC_060581A4 == 0x060581A4u);
  static_assert(thor::game::P88_1_FUNC_060426DC == 0x060426DCu);

  assert(thor::game::p88_1_dec12_clamp1(25) == 13);
  assert(thor::game::p88_1_dec12_clamp1(13) == 1);
  assert(thor::game::p88_1_dec12_clamp1(12) == 1);
  assert(thor::game::p88_1_dec12_clamp1(0) == 1);
  assert(thor::game::p88_1_dec12_clamp1(-5) == 1);
}

}  // namespace

/// Entry point for P88 packet 1 unit tests.
int main() {
  test_p88_1_helpers();
  return 0;
}
