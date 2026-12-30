#include "test_place.h"

void resetState()
{
  resetBoard();
  WHITE_CAPTURED = 0;
  BLACK_CAPTURED = 0;
}

void test_capture_updatesScore()
{
  for (BC captured_color : {WHITE, BLACK})
  {
    for (int i = 0; i < BOARD_SIZE; i++)
    {
      if (DETAIL >= FULL_DETAIL)
        std::cout << i << std::endl;
      resetState();

      std::unordered_set<int> to_capture;

      for (int j = 0; j < i; j++)
      {
        BOARD[j] = captured_color;
        to_capture.insert(j);
      }

      capture(to_capture);

      if (captured_color == WHITE)
      {
        assert(BLACK_CAPTURED == i);
        assert(WHITE_CAPTURED == 0);
      }
      else
      {
        assert(BLACK_CAPTURED == 0);
        assert(WHITE_CAPTURED == i);
      }
    }
  }

  resetState();
}

void test_capture_removesStones()
{
  for (BC captured_color : {WHITE, BLACK})
  {
    for (int i = 0; i < BOARD_SIZE; i++)
    {
      if (DETAIL >= FULL_DETAIL)
        std::cout << i << std::endl;
      resetState();

      std::unordered_set<int> to_capture;

      for (int j = 0; j < i; j++)
      {
        BOARD[j] = captured_color;
        to_capture.insert(j);
      }

      for (int j = i; j < BOARD_SIZE; j++)
      {
        BOARD[j] = captured_color;
      }

      capture(to_capture);

      // assert only the ones captured are removed

      for (int j = 0; j < i; j++)
      {
        assert(BOARD[j] == EMPTY);
      }

      for (int j = i; j < BOARD_SIZE; j++)
      {
        assert(BOARD[j] == captured_color);
      }
    }
  }

  resetState();
}

void test_capture_reservesSingle()
{
  for (BC captured_color : {WHITE, BLACK})
  {
    for (int i = 0; i < BOARD_SIZE; i++)
    {
      if (DETAIL >= FULL_DETAIL)
        std::cout << i << std::endl;
      resetState();

      std::unordered_set<int> to_capture;

      BOARD[i] = captured_color;
      to_capture.insert(i);

      capture(to_capture);

      assert(RESERVED->first == i);
      assert(RESERVED->second == captured_color);
    }
  }

  resetState();
}

void test_capture()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_capture" << std::endl;

  test_capture_updatesScore();
  test_capture_removesStones();
  test_capture_reservesSingle();

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_capture : all tests passed" << std::endl;
}

void test_place_clearsReserved()
{
  resetState();
  // DOES NOT CLEAR RESERVED IF NOT SELF
  RESERVED = new std::pair<int, BC>(0, WHITE);
  place(0, BLACK);
  assert(RESERVED->first == 0);
  assert(RESERVED->second == WHITE);

  // SELF PLACE CLEARS
  place(1, WHITE);
  assert(RESERVED == nullptr);
  resetState();
}

void test_place_places()
{
  resetState();
  assert(BOARD[1] == EMPTY);
  place(1, WHITE);
  assert(BOARD[1] == WHITE);
  resetState();
}

void test_place()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_place" << std::endl;

  test_place_clearsReserved();
  test_place_places();

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_place : all tests passed" << std::endl;
}

void test_tryPlace()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_capture" << std::endl;

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_capture : all tests passed" << std::endl;
}