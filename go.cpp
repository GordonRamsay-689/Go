#include <iostream>
#include "constants.h"
#include "get.h"

bool isSafe(BC self, BC other)
{
  return other == EMPTY || other == self;
}

/*
// Should check recursibely for cluster, probably using bfs until EMPTY is found
bool isSurrounded(int i)
{
  BC self = BOARD[i];

  int above_index = i - ROW_SIZE;
  if (above_index >= 0 && isSafe(self, BOARD[above_index]))
    return false;

  int below_index = i + ROW_SIZE;
  if (below_index < BOARD_SIZE && isSafe(self, BOARD[below_index]))
    return false;

  // left
  if (i % ROW_SIZE != 0 && isSafe(self, BOARD[i - 1]))
    return false;

  // right
  if (i % ROW_SIZE != ROW_SIZE - 1 && isSafe(self, BOARD[i + 1]))
    return false;

  return true;
}
*/

int main()
{
}