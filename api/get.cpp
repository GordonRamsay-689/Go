#include "get.h"
#include "check.h"

// takes an index and returns whatever is at that position. OOB if out of bounds.
BC at(int i)
{
  if (i < 0 || i >= BOARD_SIZE)
    return OOB;
  else
    return BOARD[i];
}

// Returns value left of i, or OOB
BC left(int i)
{
  if (i % ROW_SIZE == 0)
    return OOB;

  return BOARD[i - 1];
}

// Returns value right of i, or OOB
BC right(int i)
{
  if (i % ROW_SIZE == ROW_SIZE - 1)
    return OOB;

  return BOARD[i + 1];
}

// Returns value above i, or OOB
BC above(int i)
{
  return at(i - ROW_SIZE);
}

// Returns value below i, or OOB
BC below(int i)
{
  return at(i + ROW_SIZE);
}

// Returns all indexes in a cluster if the cluster is surrounded, else empty set.
std::unordered_set<int> getSurrounded(int i)
{
  BC self = at(i);
  std::unordered_set<int> traversed;
  std::queue<int> q;
  q.push(i);

  // ! Only relevant for self == EMPTY
  bool metBlack = false;
  bool metWhite = false;
  bool touchLeftWall = false;
  bool touchRightWall = false;
  bool touchTopWall = false;
  bool touchBottomWall = false;

  while (!q.empty())
  {
    int current = q.front();
    q.pop();

    // Skip if already traversed
    if (traversed.find(current) != traversed.end())
      continue;

    BC current_content = at(current);

    if (current_content == BLACK)
      metBlack = true;
    else if (current_content == WHITE)
      metWhite = true;

    if (
        ((self == WHITE || self == BLACK) && current_content == EMPTY) || // not surrounded
        (self == EMPTY &&
         ((touchTopWall && touchBottomWall && touchLeftWall && touchRightWall) || // touches all walls == empty is not surrounded, just empty space around a color
          (metBlack && metWhite))))                                               // surrounded by both colors == not "surrounded", just empty space
    {
      traversed.clear();
      return traversed; // returns empty vector
    }

    // add to cluser if of same type as self
    // and check adjacent tiles
    if (current_content == self)
    {
      traversed.insert(current);

      // Only add adjacent tiles to queue if they are not OOB
      if (left(current) != OOB)
        q.push(current - 1);
      else
        touchLeftWall = true;

      if (right(current) != OOB)
        q.push(current + 1);
      else
        touchRightWall = true;

      if (above(current) != OOB)
        q.push(current - ROW_SIZE);
      else
        touchTopWall = true;

      if (below(current) != OOB)
        q.push(current + ROW_SIZE);
      else
        touchBottomWall = true;
    }
  }

  return traversed; // is surrounded
}

BC getOther(BC self)
{
  if (self != WHITE && self != BLACK)
    throw std::logic_error("DEVELOPMENT ERROR: getOther received non-color BC.");

  return self == WHITE ? BLACK : WHITE;
}