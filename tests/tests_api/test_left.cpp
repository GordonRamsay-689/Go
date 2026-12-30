#include "test_left.h"

void test_left_onLeftEdge()
{
  for (int row = 1; row < ROW_SIZE; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(left(ROW_SIZE * row) == OOB);
  }
}

void test_left_onRightEdge()
{
  for (int row = 1; row < ROW_SIZE; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(left((ROW_SIZE * row) - 1) != OOB);
  }
}

void test_left_onMin()
{
  assert(left(0) == OOB);
}

void test_left_onMax()
{
  assert(left(BOARD_SIZE - 1) != OOB);
}

void test_left()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_left" << std::endl;
  test_left_onLeftEdge();
  test_left_onRightEdge();
  test_left_onMin();
  test_left_onMax();
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_left : all tests passed" << std::endl;
}
