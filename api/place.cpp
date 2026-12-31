#include "place.h"

// try to place self at i
bool tryPlace(int i, BC self)
{
  if (at(i) != EMPTY)
    return false;
  if (isReserved(i, self))
    return false; // cannot place this round, would repeat last board state.

  // place if would not become surrounded, or if would surround other
  if (!wouldBecomeSurrounded(i, self) || wouldSurround(i, self))
  {
    place(i, self);
    return true;
  }

  return false;
}

// places self at i
void place(int i, BC self)
{
  if (self != BLACK && self != WHITE)
    throw std::logic_error("DEVELOPMENT ERROR: tried placing non-color");

  BOARD[i] = self; // place self
  EMPTY_COUNT--;

  // special rule: if only one tile is captured, other cannot take it back
  // the very next round.
  if (RESERVED != nullptr && RESERVED->second == self)
  {
    delete RESERVED;
    RESERVED = nullptr;
  }

  // capture clusters of other that became surrounded.
  BC other = getOther(self);
  std::unordered_set<int> surrounded;

  if (left(i) == other)
    surrounded.merge(getSurrounded(i - 1));
  if (right(i) == other)
    surrounded.merge(getSurrounded(i + 1));
  if (above(i) == other)
    surrounded.merge(getSurrounded(i - ROW_SIZE));
  if (below(i) == other)
    surrounded.merge(getSurrounded(i + ROW_SIZE));

  capture(surrounded);
}

// Captures given indicies: sets all to EMPTY, adds x points to capturers captured
// reserves a slot for other if only one stone is captured
void capture(std::unordered_set<int> surrounded)
{
  if (surrounded.empty())
    return;

  BC other = BOARD[*surrounded.begin()];

  // set all surrounded to empty
  for (int i : surrounded)
    BOARD[i] = EMPTY;
  EMPTY_COUNT += surrounded.size();

  BC self = getOther(other);

  // add n captured to score
  if (self == WHITE)
    WHITE_CAPTURED += surrounded.size();
  else
    BLACK_CAPTURED += surrounded.size();

  // special rule: if only one tile is captured, other cannot take it back
  // the very next round.
  if (surrounded.size() == 1)
    RESERVED = new std::pair<int, BC>(*surrounded.begin(), other);
}