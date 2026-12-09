// Unit tests for recovered 0TH2.BIN Batch P89 packet 1 constants and pure helpers.

#include "thor/game/p89_0th2_1.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P89 packet 1 address constants and pure helper behavior.
void test_p89_1_helpers() {
  static_assert(thor::game::P89_1_FUNC_0601BF08 == 0x0601BF08u);
  static_assert(thor::game::P89_1_ADDR_06086240 == 0x06086240u);

  assert(thor::game::p89_1_scale_32_plus_256(0u) == 0x0100u);
  assert(thor::game::p89_1_scale_32_plus_256(1u) == 0x0120u);
  assert(thor::game::p89_1_scale_32_plus_256(8u) == 0x0200u);
}

}  // namespace

/// Entry point for P89 packet 1 unit tests.
int main() {
  test_p89_1_helpers();
  return 0;
}
