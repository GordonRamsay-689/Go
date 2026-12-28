#include "test_below.h"

void test_below_onLeftEdge()
{
  for (int row = 0; row < ROW_SIZE - 1; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(below(ROW_SIZE * row) != OOB);
  }
}

void test_below_onRightEdge()
{
  for (int row = 1; row < ROW_SIZE - 1; row++)
  {
    if (DETAIL >= FULL_DETAIL)
      std::cout << row << std::endl;
    assert(below((ROW_SIZE * row) - 1) != OOB);
  }
}

void test_below_onMin()
{
  assert(below(0) != OOB);
}

void test_below_onMax()
{
  assert(below(BOARD_SIZE - 1) == OOB);
}

void test_below()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_below" << std::endl;
  test_below_onLeftEdge();
  test_below_onRightEdge();
  test_below_onMin();
  test_below_onMax();
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_below : all tests passed" << std::endl;
}
