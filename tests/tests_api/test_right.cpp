#include "test_right.h"

void test_right_onLeftEdge()
{
  for (int row = 1; row < ROW_SIZE; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(right(ROW_SIZE * row) != OOB);
  }
}

void test_right_onRightEdge()
{
  for (int row = 1; row < ROW_SIZE; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(right((ROW_SIZE * row) - 1) == OOB);
  }
}

void test_right_onMin()
{
  assert(right(0) != OOB);
}

void test_right_onMax()
{
  assert(right(BOARD_SIZE - 1) == OOB);
}

void test_right()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_right" << std::endl;
  test_right_onRightEdge();
  test_right_onLeftEdge();
  test_right_onMin();
  test_right_onMax();
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_right : all tests passed" << std::endl;
}
