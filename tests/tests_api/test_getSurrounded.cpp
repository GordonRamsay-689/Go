#include "test_getSurrounded.h"

void test_getSurrounded_topLeft()
{
  resetBoard();

  // Single
  BOARD[0] = WHITE;
  assert(getSurrounded(0).empty());
  BOARD[1] = BLACK;
  assert(getSurrounded(0).empty());
  BOARD[ROW_SIZE] = BLACK;
  assert(getSurrounded(0).size() == 1);
  assert(*getSurrounded(0).find(0) == 0);
  resetBoard();

  // Single Empty
  BOARD[0] = EMPTY;
  assert(getSurrounded(0).empty());
  BOARD[1] = BLACK;
  assert(getSurrounded(0).empty());
  BOARD[ROW_SIZE] = BLACK;
  assert(getSurrounded(0).size() == 1);
  assert(*getSurrounded(0).find(0) == 0);

  resetBoard();

  // Cluster of 4
  BOARD[0] = WHITE;
  BOARD[1] = WHITE;
  BOARD[ROW_SIZE] = WHITE;
  BOARD[ROW_SIZE + 1] = WHITE;
  assert(getSurrounded(0).empty());

  // not surrounded until all freedoms covered
  BOARD[2] = BLACK;
  assert(getSurrounded(0).empty());
  BOARD[ROW_SIZE + 2] = BLACK;
  assert(getSurrounded(0).empty());
  BOARD[ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(0).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[ROW_SIZE * 2 + 1] = BLACK;
  assert(getSurrounded(0).size() == 4);
  assert(*getSurrounded(0).find(0) == 0);
  assert(*getSurrounded(0).find(1) == 1);
  assert(*getSurrounded(0).find(ROW_SIZE) == ROW_SIZE);
  assert(*getSurrounded(0).find(ROW_SIZE + 1) == ROW_SIZE + 1);

  // no longer surrounded
  BOARD[ROW_SIZE * 2 + 1] = WHITE;
  assert(getSurrounded(0).empty());

  resetBoard();

  // Cluster of 4 Empty
  BOARD[0] = EMPTY;
  BOARD[1] = EMPTY;
  BOARD[ROW_SIZE] = EMPTY;
  BOARD[ROW_SIZE + 1] = EMPTY;
  assert(getSurrounded(0).empty());

  // not surrounded until all freedoms covered
  BOARD[2] = BLACK;
  assert(getSurrounded(0).empty());
  BOARD[ROW_SIZE + 2] = BLACK;
  assert(getSurrounded(0).empty());
  BOARD[ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(0).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[ROW_SIZE * 2 + 1] = BLACK;
  assert(getSurrounded(0).size() == 4);
  assert(*getSurrounded(0).find(0) == 0);
  assert(*getSurrounded(0).find(1) == 1);
  assert(*getSurrounded(0).find(ROW_SIZE) == ROW_SIZE);
  assert(*getSurrounded(0).find(ROW_SIZE + 1) == ROW_SIZE + 1);

  // no longer surrounded
  BOARD[ROW_SIZE * 2 + 1] = WHITE;
  assert(getSurrounded(0).empty());
  // no longer surrounded
  BOARD[ROW_SIZE * 2 + 1] = EMPTY;
  assert(getSurrounded(0).empty());

  resetBoard();
}

void test_getSurrounded_topRight()
{
  resetBoard();

  // Single
  BOARD[ROW_SIZE - 1] = WHITE;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE - 2] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  BOARD[ROW_SIZE * 2 - 1] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).size() == 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 1) == ROW_SIZE - 1);

  resetBoard();

  // Single Empty
  BOARD[ROW_SIZE - 1] = EMPTY;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE - 2] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  BOARD[ROW_SIZE * 2 - 1] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).size() == 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 1) == ROW_SIZE - 1);

  resetBoard();

  // Cluster of 4
  BOARD[ROW_SIZE - 1] = WHITE;
  BOARD[ROW_SIZE - 2] = WHITE;
  BOARD[ROW_SIZE * 2 - 1] = WHITE;
  BOARD[ROW_SIZE * 2 - 2] = WHITE;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  // not surrounded until all freedoms covered
  BOARD[ROW_SIZE - 3] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 2 - 3] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 3 - 1] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[ROW_SIZE * 3 - 2] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).size() == 4);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 1) == ROW_SIZE - 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 2) == ROW_SIZE - 2);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE * 2 - 1) == ROW_SIZE * 2 - 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE * 2 - 2) == ROW_SIZE * 2 - 2);

  BOARD[ROW_SIZE * 3 - 2] = WHITE;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  resetBoard();

  // Cluster of 4
  BOARD[ROW_SIZE - 1] = WHITE;
  BOARD[ROW_SIZE - 2] = WHITE;
  BOARD[ROW_SIZE * 2 - 1] = WHITE;
  BOARD[ROW_SIZE * 2 - 2] = WHITE;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  // not surrounded until all freedoms covered
  BOARD[ROW_SIZE - 3] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 2 - 3] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 3 - 1] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[ROW_SIZE * 3 - 2] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).size() == 4);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 1) == ROW_SIZE - 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 2) == ROW_SIZE - 2);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE * 2 - 1) == ROW_SIZE * 2 - 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE * 2 - 2) == ROW_SIZE * 2 - 2);

  BOARD[ROW_SIZE * 3 - 2] = WHITE;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  resetBoard();

  // Cluster of 4 EMPTY
  BOARD[ROW_SIZE - 1] = EMPTY;
  BOARD[ROW_SIZE - 2] = EMPTY;
  BOARD[ROW_SIZE * 2 - 1] = EMPTY;
  BOARD[ROW_SIZE * 2 - 2] = EMPTY;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  // not surrounded until all freedoms covered
  BOARD[ROW_SIZE - 3] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 2 - 3] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 3 - 1] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[ROW_SIZE * 3 - 2] = BLACK;
  assert(getSurrounded(ROW_SIZE - 1).size() == 4);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 1) == ROW_SIZE - 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE - 2) == ROW_SIZE - 2);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE * 2 - 1) == ROW_SIZE * 2 - 1);
  assert(*getSurrounded(ROW_SIZE - 1).find(ROW_SIZE * 2 - 2) == ROW_SIZE * 2 - 2);

  BOARD[ROW_SIZE * 3 - 2] = EMPTY;
  assert(getSurrounded(ROW_SIZE - 1).empty());
  BOARD[ROW_SIZE * 3 - 2] = WHITE;
  assert(getSurrounded(ROW_SIZE - 1).empty());

  resetBoard();
}

void test_getSurrounded_bottomLeft()
{
  resetBoard();

  // Single
  BOARD[BOARD_SIZE - ROW_SIZE] = WHITE;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  BOARD[BOARD_SIZE - ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).size() == 1);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE) == BOARD_SIZE - ROW_SIZE);

  resetBoard();

  // Single EMPTY
  BOARD[BOARD_SIZE - ROW_SIZE] = EMPTY;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  BOARD[BOARD_SIZE - ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).size() == 1);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE) == BOARD_SIZE - ROW_SIZE);

  resetBoard();

  // Cluster of 4
  BOARD[BOARD_SIZE - ROW_SIZE] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE * 2] = WHITE;
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 1] = WHITE;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  // not surrounded until all freedoms covered
  BOARD[BOARD_SIZE - ROW_SIZE + 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE * 3] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[BOARD_SIZE - ROW_SIZE * 3 + 1] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).size() == 4);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE) == BOARD_SIZE - ROW_SIZE);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE + 1) == BOARD_SIZE - ROW_SIZE + 1);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE * 2) == BOARD_SIZE - ROW_SIZE * 2);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE * 2 + 1) == BOARD_SIZE - ROW_SIZE * 2 + 1);

  BOARD[BOARD_SIZE - ROW_SIZE * 3 + 1] = WHITE;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  resetBoard();

  // Cluster of 4 EMPTY
  BOARD[BOARD_SIZE - ROW_SIZE] = EMPTY;
  BOARD[BOARD_SIZE - ROW_SIZE + 1] = EMPTY;
  BOARD[BOARD_SIZE - ROW_SIZE * 2] = EMPTY;
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 1] = EMPTY;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  // not surrounded until all freedoms covered
  BOARD[BOARD_SIZE - ROW_SIZE + 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE * 2 + 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE * 3] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[BOARD_SIZE - ROW_SIZE * 3 + 1] = BLACK;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).size() == 4);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE) == BOARD_SIZE - ROW_SIZE);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE + 1) == BOARD_SIZE - ROW_SIZE + 1);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE * 2) == BOARD_SIZE - ROW_SIZE * 2);
  assert(*getSurrounded(BOARD_SIZE - ROW_SIZE).find(BOARD_SIZE - ROW_SIZE * 2 + 1) == BOARD_SIZE - ROW_SIZE * 2 + 1);

  BOARD[BOARD_SIZE - ROW_SIZE * 3 + 1] = EMPTY;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());
  BOARD[BOARD_SIZE - ROW_SIZE * 3 + 1] = WHITE;
  assert(getSurrounded(BOARD_SIZE - ROW_SIZE).empty());

  resetBoard();
}

void test_getSurrounded_bottomRight()
{
  resetBoard();

  // Single
  BOARD[BOARD_SIZE - 1] = WHITE;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).size() == 1);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 1) == BOARD_SIZE - 1);

  resetBoard();

  // Single EMPTY
  BOARD[BOARD_SIZE - 1] = EMPTY;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).size() == 1);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 1) == BOARD_SIZE - 1);

  resetBoard();

  // Cluster of 4
  BOARD[BOARD_SIZE - 1] = WHITE;
  BOARD[BOARD_SIZE - 2] = WHITE;
  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = WHITE;
  BOARD[BOARD_SIZE - 2 - ROW_SIZE] = WHITE;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  // not surrounded until all freedoms covered
  BOARD[BOARD_SIZE - 3] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 3 - ROW_SIZE] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 1 - ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[BOARD_SIZE - 2 - ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).size() == 4);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 1) == BOARD_SIZE - 1);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 2) == BOARD_SIZE - 2);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 1 - ROW_SIZE) == BOARD_SIZE - 1 - ROW_SIZE);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 2 - ROW_SIZE) == BOARD_SIZE - 2 - ROW_SIZE);

  BOARD[BOARD_SIZE - 2 - ROW_SIZE * 2] = WHITE;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  resetBoard();

  // Cluster of 4 EMPTY
  BOARD[BOARD_SIZE - 1] = EMPTY;
  BOARD[BOARD_SIZE - 2] = EMPTY;
  BOARD[BOARD_SIZE - 1 - ROW_SIZE] = EMPTY;
  BOARD[BOARD_SIZE - 2 - ROW_SIZE] = EMPTY;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  // not surrounded until all freedoms covered
  BOARD[BOARD_SIZE - 3] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 3 - ROW_SIZE] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 1 - ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  // surrounded, returns index to all positions in cluster
  BOARD[BOARD_SIZE - 2 - ROW_SIZE * 2] = BLACK;
  assert(getSurrounded(BOARD_SIZE - 1).size() == 4);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 1) == BOARD_SIZE - 1);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 2) == BOARD_SIZE - 2);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 1 - ROW_SIZE) == BOARD_SIZE - 1 - ROW_SIZE);
  assert(*getSurrounded(BOARD_SIZE - 1).find(BOARD_SIZE - 2 - ROW_SIZE) == BOARD_SIZE - 2 - ROW_SIZE);

  BOARD[BOARD_SIZE - 2 - ROW_SIZE * 2] = EMPTY;
  assert(getSurrounded(BOARD_SIZE - 1).empty());
  BOARD[BOARD_SIZE - 2 - ROW_SIZE * 2] = WHITE;
  assert(getSurrounded(BOARD_SIZE - 1).empty());

  resetBoard();
}

void test_getSurrounded_arbitrarySingle()
{

  for (int i = 1; i < ROW_SIZE - 1; i++)
  {
    for (int j = 1; j < ROW_SIZE - 1; j++)
    {
      int current = i * ROW_SIZE + j;
      if (DETAIL >= FULL_DETAIL)
        std::cout << current << std::endl;

      // not surrounded
      BOARD[current] = WHITE;
      assert(getSurrounded(current).empty());

      // not surroudned on all sides
      BOARD[current + 1] = BLACK;
      assert(getSurrounded(current).empty());
      BOARD[current - 1] = BLACK;
      assert(getSurrounded(current).empty());
      BOARD[current - ROW_SIZE] = BLACK;
      assert(getSurrounded(current).empty());

      // Surrounded on all sides
      BOARD[current + ROW_SIZE] = BLACK;
      assert(getSurrounded(current).size() == 1);
      assert(*getSurrounded(current).find(current) == current);

      // if same or multiple color around, not surrounded
      BOARD[current + ROW_SIZE] = WHITE;
      assert(getSurrounded(current).empty());
      BOARD[current + ROW_SIZE] = EMPTY;
      assert(getSurrounded(current).empty());

      resetBoard();

      // not surrounded EMPTY
      BOARD[current] = EMPTY;
      assert(getSurrounded(current).empty());

      // not surroudned on all sides
      BOARD[current + 1] = BLACK;
      assert(getSurrounded(current).empty());
      BOARD[current - 1] = BLACK;
      assert(getSurrounded(current).empty());
      BOARD[current - ROW_SIZE] = BLACK;
      assert(getSurrounded(current).empty());

      // Surrounded on all sides
      BOARD[current + ROW_SIZE] = BLACK;
      assert(getSurrounded(current).size() == 1);
      assert(*getSurrounded(current).find(current) == current);

      // if same or multiple color around, not surrounded
      BOARD[current + ROW_SIZE] = WHITE;
      assert(getSurrounded(current).empty());
      BOARD[current + ROW_SIZE] = EMPTY;
      assert(getSurrounded(current).empty());

      resetBoard();
    }
  }
}

void test_getSurrounded()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_getSurrounded" << std::endl;

  test_getSurrounded_topLeft();
  test_getSurrounded_topRight();
  test_getSurrounded_bottomLeft();
  test_getSurrounded_bottomRight();
  test_getSurrounded_arbitrarySingle();

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_getSurrounded : all tests passed" << std::endl;
}
