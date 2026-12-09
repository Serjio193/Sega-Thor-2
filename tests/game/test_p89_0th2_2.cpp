// Unit tests for recovered 0TH2.BIN Batch P89 packet 2 constants and pure helpers.

#include "thor/game/p89_0th2_2.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P89 packet 2 address constants and pure helper behavior.
void test_p89_2_helpers() {
  static_assert(thor::game::P89_2_FUNC_0601BA12 == 0x0601BA12u);
  static_assert(thor::game::P89_2_FUNC_0601BA3C == 0x0601BA3Cu);

  assert(thor::game::p89_2_matches_child(19, 0, 0));
  assert(!thor::game::p89_2_matches_child(18, 0, 0));
  assert(!thor::game::p89_2_matches_child(19, 1, 0));
  assert(!thor::game::p89_2_matches_child(19, 0, 1));
}

}  // namespace

/// Entry point for P89 packet 2 unit tests.
int main() {
  test_p89_2_helpers();
  return 0;
}
