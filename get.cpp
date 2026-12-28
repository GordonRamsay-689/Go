#include "get.h"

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
