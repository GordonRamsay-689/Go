#include "test_at.h"

void test_at_arbitrary()
{
  for (int i = 0; i < BOARD_SIZE; i++)
    assert(at(i) != OOB);
}

void test_at_belowMin()
{
  assert(at(-1) == OOB);
  assert(at(-2) == OOB);
}

void test_at_aboveMax()
{
  assert(at(BOARD_SIZE) == OOB);
  assert(at(BOARD_SIZE + 1) == OOB);
}

void test_at_min()
{
  assert(at(0) != OOB);
}

void test_at_max()
{
  assert(at(BOARD_SIZE - 1) != OOB);
}

void test_at()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_at" << std::endl;
  test_at_belowMin();
  test_at_aboveMax();
  test_at_min();
  test_at_max();
  test_at_arbitrary();
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_at : all tests passed" << std::endl;
}
