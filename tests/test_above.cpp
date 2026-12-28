#include "test_above.h"

void test_above_onLeftEdge()
{
  for (int row = 1; row < ROW_SIZE; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(above(ROW_SIZE * row) != OOB);
  }
}

void test_above_onRightEdge()
{
  for (int row = 2; row < ROW_SIZE; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(above((ROW_SIZE * row) - 1) != OOB);
  }
}

void test_above_onMin()
{
  assert(above(0) == OOB);
}

void test_above_onMax()
{
  assert(above(BOARD_SIZE - 1) != OOB);
}

void test_above()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_above" << std::endl;
  test_above_onLeftEdge();
  test_above_onRightEdge();
  test_above_onMin();
  test_above_onMax();
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_above : all tests passed" << std::endl;
}
