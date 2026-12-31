#include "test_helpers.h"

void resetBoard()
{
  std::fill(BOARD, BOARD + BOARD_SIZE, EMPTY);
}

void resetState()
{
  resetBoard();
  EMPTY_COUNT = BOARD_SIZE;
  WHITE_CAPTURED = 0;
  BLACK_CAPTURED = 0;
  delete RESERVED;
  RESERVED = nullptr;
}