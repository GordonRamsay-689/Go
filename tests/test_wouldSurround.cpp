#include "test_wouldSurround.h"

void test_wouldSurround_topLeft()
{
  resetBoard();

  // Single
  BOARD[0] = WHITE;

  BOARD[1] = BLACK;

  assert(wouldSurround(ROW_SIZE, BLACK));

  resetBoard();

  // Cluster of 4
  BOARD[0] = WHITE;
  BOARD[1] = WHITE;
  BOARD[ROW_SIZE] = WHITE;
  BOARD[ROW_SIZE + 1] = WHITE;

  assert(!wouldSurround(2, BLACK));
  BOARD[2] = BLACK;
  assert(!wouldSurround(ROW_SIZE + 2, BLACK));
  BOARD[ROW_SIZE + 2] = BLACK;
  assert(!wouldSurround(ROW_SIZE * 2, BLACK));
  BOARD[ROW_SIZE * 2] = BLACK;
  assert(wouldSurround(ROW_SIZE * 2 + 1, BLACK));

  resetBoard();
}

void test_wouldSurround_topRight()
{
  resetBoard();

  // Single
  BOARD[ROW_SIZE - 1] = WHITE;
  BOARD[ROW_SIZE - 2] = BLACK;
  assert(wouldSurround(ROW_SIZE * 2 - 1, BLACK));

  resetBoard();

  // Cluster of 4
  BOARD[ROW_SIZE - 1] = WHITE;
  BOARD[ROW_SIZE - 2] = WHITE;
  BOARD[ROW_SIZE * 2 - 1] = WHITE;
  BOARD[ROW_SIZE * 2 - 2] = WHITE;

  assert(!wouldSurround(ROW_SIZE - 3, BLACK));
  BOARD[ROW_SIZE - 3] = BLACK;

  assert(!wouldSurround(ROW_SIZE * 2 - 3, BLACK));
  BOARD[ROW_SIZE * 2 - 3] = BLACK;

  assert(!wouldSurround(ROW_SIZE * 3 - 1, BLACK));
  BOARD[ROW_SIZE * 3 - 1] = BLACK;

  assert(wouldSurround(ROW_SIZE * 3 - 2, BLACK));

  resetBoard();
}

void test_wouldSurround_bottomLeft()
{
  resetBoard();

  // Single
  BOARD[BOARD_SIZE - ROW_SIZE] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = BLACK;
  assert(wouldSurround(BOARD_SIZE - ROW_SIZE * 2, BLACK));

  resetBoard();

  // Cluster of 4
  BOARD[BOARD_SIZE - ROW_SIZE] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE * 2] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 1] = WHITE;

  assert(!wouldSurround(BOARD_SIZE - ROW_SIZE + 2, BLACK));
  BOARD[BOARD_SIZE - ROW_SIZE + 2] = BLACK;
  assert(!wouldSurround(BOARD_SIZE - ROW_SIZE * 2 + 2, BLACK));
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 2] = BLACK;

  assert(!wouldSurround(BOARD_SIZE - ROW_SIZE * 3, BLACK));
  BOARD[BOARD_SIZE - ROW_SIZE * 3] = BLACK;

  assert(wouldSurround(BOARD_SIZE - ROW_SIZE * 3 + 1, BLACK));

  resetBoard();
}

void test_wouldSurround_bottomRight()
{
  resetBoard();

  // Single
  BOARD[BOARD_SIZE - 1] = WHITE;
  BOARD[BOARD_SIZE - 2] = BLACK;
  assert(wouldSurround(BOARD_SIZE - 1 - ROW_SIZE, BLACK));

  resetBoard();

  // Cluster of 4
  BOARD[BOARD_SIZE - 1] = WHITE;
  BOARD[BOARD_SIZE - 2] = WHITE;
  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = WHITE;
  BOARD[BOARD_SIZE - 2 - ROW_SIZE] = WHITE;

  assert(!wouldSurround(BOARD_SIZE - 3, BLACK));
  BOARD[BOARD_SIZE - 3] = BLACK;

  assert(!wouldSurround(BOARD_SIZE - 3 - ROW_SIZE, BLACK));
  BOARD[BOARD_SIZE - 3 - ROW_SIZE] = BLACK;

  BOARD[BOARD_SIZE - 1 - ROW_SIZE * 2] = BLACK;

  // surrounded, returns index to all positions in cluster
  assert(wouldSurround(BOARD_SIZE - 2 - ROW_SIZE * 2, BLACK));

  resetBoard();
}

void test_wouldSurround_arbitrarySingle()
{

  for (int i = 1; i < ROW_SIZE - 1; i++)
  {
    for (int j = 1; j < ROW_SIZE - 1; j++)
    {

      int current = i * ROW_SIZE + j;
      if (DETAIL >= FULL_DETAIL)
        std::cout << current << std::endl;

      resetBoard();

      BOARD[current] = WHITE;

      assert(!wouldSurround(current + 1, BLACK));
      BOARD[current + 1] = BLACK;

      assert(!wouldSurround(current - 1, BLACK));
      BOARD[current - 1] = BLACK;

      assert(!wouldSurround(current - ROW_SIZE, BLACK));
      BOARD[current - ROW_SIZE] = BLACK;

      assert(wouldSurround(current + ROW_SIZE, BLACK));

      resetBoard();
    }
  }
}

void test_wouldSurround()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_wouldSurround" << std::endl;

  test_wouldSurround_topLeft();
  test_wouldSurround_topRight();
  test_wouldSurround_bottomLeft();
  test_wouldSurround_bottomRight();
  test_wouldSurround_arbitrarySingle();

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_wouldSurround : all tests passed" << std::endl;
}
