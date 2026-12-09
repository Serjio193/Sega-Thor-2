// Unit tests for recovered 0TH2.BIN Batch P88 packet 5 constants and pure helpers.

#include "thor/game/p88_0th2_5.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P88 packet 5 address constants and pure helper behavior.
void test_p88_5_helpers() {
  static_assert(thor::game::P88_5_ADDR_0608585C == 0x0608585Cu);
  static_assert(thor::game::P88_5_ADDR_06085E34 == 0x06085E34u);

  assert(thor::game::p88_5_expected_w82(0) == 4);
  assert(thor::game::p88_5_expected_w82(1) == 12);
  assert(thor::game::p88_5_expected_w82(-3) == 12);
}

}  // namespace

/// Entry point for P88 packet 5 unit tests.
int main() {
  test_p88_5_helpers();
  return 0;
}
