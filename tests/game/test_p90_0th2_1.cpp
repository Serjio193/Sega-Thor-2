// Unit tests for recovered 0TH2.BIN Batch P90 packet 1 constants and pure helpers.

#include "thor/game/p90_0th2_1.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P90 packet 1 address constants and pure helper behavior.
void test_p90_1_helpers() {
  static_assert(thor::game::P90_1_FUNC_06019DA2 == 0x06019DA2u);
  static_assert(thor::game::P90_1_FUNC_0602A1E4 == 0x0602A1E4u);

  assert(thor::game::p90_1_midpoint(10, 20) == 15);
  assert(thor::game::p90_1_midpoint(-10, 10) == 0);
  assert(thor::game::p90_1_midpoint(10, 7) == 9);
  assert(thor::game::p90_1_midpoint(10, 10) == 10);
}

}  // namespace

/// Entry point for P90 packet 1 unit tests.
int main() {
  test_p90_1_helpers();
  return 0;
}
