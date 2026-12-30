#include "test_helpers.h"

void resetBoard()
{
  for (int i = 0; i < BOARD_SIZE; i++)
  {
    BOARD[i] = EMPTY;
  }
}