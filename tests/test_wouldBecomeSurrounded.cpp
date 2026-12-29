#include "test_wouldBecomeSurrounded.h"

void test_wouldBecomeSurrounded_topLeft()
{
  resetBoard();

  // Single

  BOARD[1] = BLACK;
  BOARD[ROW_SIZE] = BLACK;
  assert(wouldBecomeSurrounded(0, WHITE));

  resetBoard();

  // Cluster of 4
  BOARD[2] = BLACK;
  BOARD[ROW_SIZE + 2] = BLACK;
  BOARD[ROW_SIZE * 2] = BLACK;
  BOARD[ROW_SIZE * 2 + 1] = BLACK;

  assert(!wouldBecomeSurrounded(0, WHITE));
  BOARD[0] = WHITE;
  assert(!wouldBecomeSurrounded(1, WHITE));
  BOARD[1] = WHITE;
  assert(!wouldBecomeSurrounded(ROW_SIZE, WHITE));
  BOARD[ROW_SIZE] = WHITE;
  assert(wouldBecomeSurrounded(ROW_SIZE + 1, WHITE));

  resetBoard();
}

void test_wouldBecomeSurrounded_topRight()
{
  resetBoard();

  // Single
  BOARD[ROW_SIZE - 2] = BLACK;
  BOARD[ROW_SIZE * 2 - 1] = BLACK;
  assert(wouldBecomeSurrounded(ROW_SIZE - 1, WHITE));

  resetBoard();

  // Cluster of 4

  BOARD[ROW_SIZE - 3] = BLACK;
  BOARD[ROW_SIZE * 2 - 3] = BLACK;
  BOARD[ROW_SIZE * 3 - 1] = BLACK;
  BOARD[ROW_SIZE * 3 - 2] = BLACK;

  assert(!wouldBecomeSurrounded(ROW_SIZE - 1, WHITE));
  BOARD[ROW_SIZE - 1] = WHITE;
  assert(!wouldBecomeSurrounded(ROW_SIZE - 2, WHITE));
  BOARD[ROW_SIZE - 2] = WHITE;
  assert(!wouldBecomeSurrounded(ROW_SIZE * 2 - 1, WHITE));
  BOARD[ROW_SIZE * 2 - 1] = WHITE;
  assert(wouldBecomeSurrounded(ROW_SIZE * 2 - 2, WHITE));

  resetBoard();
}

void test_wouldBecomeSurrounded_bottomLeft()
{
  resetBoard();

  // Single
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = BLACK;
  BOARD[BOARD_SIZE - ROW_SIZE * 2] = BLACK;
  assert(wouldBecomeSurrounded(BOARD_SIZE - ROW_SIZE, WHITE));

  resetBoard();

  // Cluster of 4

  BOARD[BOARD_SIZE - ROW_SIZE + 2] = BLACK;
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 2] = BLACK;
  BOARD[BOARD_SIZE - ROW_SIZE * 3] = BLACK;
  BOARD[BOARD_SIZE - ROW_SIZE * 3 + 1] = BLACK;

  assert(!wouldBecomeSurrounded(BOARD_SIZE - ROW_SIZE, WHITE));
  BOARD[BOARD_SIZE - ROW_SIZE] = WHITE;
  assert(!wouldBecomeSurrounded(BOARD_SIZE - ROW_SIZE + 1, WHITE));
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = WHITE;
  assert(!wouldBecomeSurrounded(BOARD_SIZE - ROW_SIZE * 2, WHITE));
  BOARD[BOARD_SIZE - ROW_SIZE * 2] = WHITE;
  assert(wouldBecomeSurrounded(BOARD_SIZE - ROW_SIZE * 2 + 1, WHITE));

  resetBoard();
}

void test_wouldBecomeSurrounded_bottomRight()
{
  resetBoard();

  // Single
  BOARD[BOARD_SIZE - 2] = BLACK;
  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = BLACK;
  assert(wouldBecomeSurrounded(BOARD_SIZE - 1, WHITE));

  resetBoard();

  // Cluster of 4

  BOARD[BOARD_SIZE - 3] = BLACK;
  BOARD[BOARD_SIZE - 3 - ROW_SIZE] = BLACK;
  BOARD[BOARD_SIZE - 1 - ROW_SIZE * 2] = BLACK;
  BOARD[BOARD_SIZE - 2 - ROW_SIZE * 2] = BLACK;

  assert(!wouldBecomeSurrounded(BOARD_SIZE - 1, WHITE));
  BOARD[BOARD_SIZE - 1] = WHITE;
  assert(!wouldBecomeSurrounded(BOARD_SIZE - 2, WHITE));
  BOARD[BOARD_SIZE - 2] = WHITE;
  assert(!wouldBecomeSurrounded(BOARD_SIZE - 1 - ROW_SIZE, WHITE));
  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = WHITE;
  assert(wouldBecomeSurrounded(BOARD_SIZE - 2 - ROW_SIZE, WHITE));

  resetBoard();
}

void test_wouldBecomeSurrounded_arbitrarySingle()
{

  resetBoard();
  for (int i = 1; i < ROW_SIZE - 1; i++)
  {
    for (int j = 1; j < ROW_SIZE - 1; j++)
    {

      int current = i * ROW_SIZE + j;
      if (DETAIL >= FULL_DETAIL)
        std::cout << current << std::endl;

      BOARD[current + 1] = BLACK;
      BOARD[current - 1] = BLACK;
      BOARD[current - ROW_SIZE] = BLACK;
      BOARD[current + ROW_SIZE] = BLACK;

      assert(wouldBecomeSurrounded(current, WHITE));

      resetBoard();
    }
  }
}

void test_wouldBecomeSurrounded()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_wouldBecomeSurrounded" << std::endl;

  test_wouldBecomeSurrounded_topLeft();
  test_wouldBecomeSurrounded_topRight();
  test_wouldBecomeSurrounded_bottomLeft();
  test_wouldBecomeSurrounded_bottomRight();
  test_wouldBecomeSurrounded_arbitrarySingle();

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_wouldBecomeSurrounded : all tests passed" << std::endl;
}