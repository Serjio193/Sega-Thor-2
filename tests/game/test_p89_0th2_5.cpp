// Unit tests for recovered 0TH2.BIN Batch P89 packet 5 constants and pure helpers.

#include "thor/game/p89_0th2_5.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P89 packet 5 address constants and pure helper behavior.
void test_p89_5_helpers() {
  static_assert(thor::game::P89_5_FUNC_06018BD4 == 0x06018BD4u);
  static_assert(thor::game::P89_5_FUNC_0606638A == 0x0606638Au);

  assert(thor::game::p89_5_rand_mod4(0x00u) == 0u);
  assert(thor::game::p89_5_rand_mod4(0xFFu) == 3u);
  assert(thor::game::p89_5_rand_mod4(0x12u) == 2u);
}

}  // namespace

/// Entry point for P89 packet 5 unit tests.
int main() {
  test_p89_5_helpers();
  return 0;
}
