#include "check.h"

/*
    bool isSafe(BC self, BC other)
{
  return other == EMPTY || other == self;
}
*/

// Returns true if placing self at 'i' would surround
// at least one adjacent cluster of other.
// Expects i to be a valid position with BC EMPTY
bool wouldSurround(int i, BC self)
{
  if (at(i) != EMPTY)
    throw std::logic_error("DEVELOPMENT ERROR: wouldSurround received invalid index");

  BC other = getOther(self);

  BOARD[i] = self; // temporarily set value

  // check if would surround at least one
  bool would_surround =
      (left(i) == other && !getSurrounded(i - 1).empty()) ||
      (right(i) == other && !getSurrounded(i + 1).empty()) ||
      (above(i) == other && !getSurrounded(i - ROW_SIZE).empty()) ||
      (below(i) == other && !getSurrounded(i + ROW_SIZE).empty());

  BOARD[i] = EMPTY; // return board to original state

  return would_surround;
}

bool wouldBecomeSurrounded(int i, BC self)
{
  if (at(i) != EMPTY)
    throw std::logic_error("DEVELOPMENT ERROR: wouldBecomeSurrounded received invalid index");

  BOARD[i] = self; // temporarily set value

  bool would_become_surrounded = !getSurrounded(i).empty();

  BOARD[i] = EMPTY; // return to original board state

  return would_become_surrounded;
}

bool isReserved(int i, BC self)
{
  if (RESERVED == nullptr || RESERVED->second != self || RESERVED->first != i)
    return false;

  return true;
}
