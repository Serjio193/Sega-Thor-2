// Unit tests for recovered 0TH2.BIN Batch P89 packet 4 constants and pure helpers.

#include "thor/game/p89_0th2_4.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P89 packet 4 address constants and pure helper behavior.
void test_p89_4_helpers() {
  static_assert(thor::game::P89_4_FUNC_060523E6 == 0x060523E6u);
  static_assert(thor::game::P89_4_FUNC_06062AB6 == 0x06062AB6u);

  assert(thor::game::p89_4_dec4(60u) == 56u);
  assert(thor::game::p89_4_dec4(4u) == 0u);
  assert(thor::game::p89_4_dec4(0u) == 252u);
}

}  // namespace

/// Entry point for P89 packet 4 unit tests.
int main() {
  test_p89_4_helpers();
  return 0;
}
