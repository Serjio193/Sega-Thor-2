// Unit tests for recovered 0TH2.BIN Batch P89 packet 3 constants and pure helpers.

#include "thor/game/p89_0th2_3.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P89 packet 3 address constants and pure helper behavior.
void test_p89_3_helpers() {
  static_assert(thor::game::P89_3_FUNC_0601985E == 0x0601985Eu);
  static_assert(thor::game::P89_3_FUNC_0601B6E2 == 0x0601B6E2u);

  assert(thor::game::p89_3_flip_angle_180(90) == -90);
  assert(thor::game::p89_3_flip_angle_180(0) == 180);
  assert(thor::game::p89_3_flip_angle_180(-90) == 90);
}

}  // namespace

/// Entry point for P89 packet 3 unit tests.
int main() {
  test_p89_3_helpers();
  return 0;
}
