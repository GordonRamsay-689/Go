#include "test_place.h"

void resetState()
{
  resetBoard();
  WHITE_CAPTURED = 0;
  BLACK_CAPTURED = 0;
  delete RESERVED;
  RESERVED = nullptr;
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

void test_tryPlace_outOfBounds()
{
  resetBoard();
  assert(!tryPlace(-1, WHITE));
  assert(!tryPlace(BOARD_SIZE, WHITE));
  BOARD[0] = OOB;
  assert(!tryPlace(0, WHITE));
  resetBoard();
}

void test_tryPlace_occupied()
{
  resetBoard();
  BOARD[0] = WHITE;
  assert(!tryPlace(0, WHITE));
  BOARD[0] = BLACK;
  assert(!tryPlace(0, WHITE));
  resetBoard();
}

void test_tryPlace_cannotSuicide()
{
  resetBoard();
  BOARD[1] = BLACK;
  BOARD[ROW_SIZE] = BLACK;
  assert(!tryPlace(0, WHITE));

  BOARD[5] = BLACK;
  BOARD[6] = BLACK;
  BOARD[7] = BLACK;
  BOARD[ROW_SIZE + 5] = BLACK;
  BOARD[ROW_SIZE + 7] = BLACK;
  BOARD[ROW_SIZE * 2 + 5] = BLACK;
  BOARD[ROW_SIZE * 2 + 6] = BLACK;
  BOARD[ROW_SIZE * 2 + 7] = BLACK;

  assert(!tryPlace(ROW_SIZE + 6, WHITE));
  resetBoard();
}

void test_tryPlace_prioritizeCaptureOverSuicide()
{
  resetState();
  BOARD[1] = BLACK;
  BOARD[2] = WHITE;
  BOARD[ROW_SIZE] = BLACK;
  BOARD[ROW_SIZE + 1] = WHITE;
  BOARD[ROW_SIZE * 2] = WHITE;
  assert(tryPlace(0, WHITE));
  assert(at(1) == EMPTY);
  assert(at(ROW_SIZE) == EMPTY);
  assert(WHITE_CAPTURED == 2);

  resetState();
  BOARD[5] = BLACK;
  BOARD[6] = BLACK;
  BOARD[7] = BLACK;
  BOARD[ROW_SIZE + 5] = BLACK;
  BOARD[ROW_SIZE + 7] = BLACK;
  BOARD[ROW_SIZE * 2 + 5] = BLACK;
  BOARD[ROW_SIZE * 2 + 6] = BLACK;
  BOARD[ROW_SIZE * 2 + 7] = BLACK;

  BOARD[4] = WHITE;
  BOARD[8] = WHITE;
  BOARD[ROW_SIZE + 4] = WHITE;
  BOARD[ROW_SIZE + 8] = WHITE;
  BOARD[ROW_SIZE * 2 + 4] = WHITE;
  BOARD[ROW_SIZE * 2 + 8] = WHITE;
  BOARD[ROW_SIZE * 3 + 5] = WHITE;
  BOARD[ROW_SIZE * 3 + 6] = WHITE;
  BOARD[ROW_SIZE * 3 + 7] = WHITE;

  assert(tryPlace(ROW_SIZE + 6, WHITE));

  assert(at(5) == EMPTY);
  assert(at(6) == EMPTY);
  assert(at(7) == EMPTY);
  assert(at(ROW_SIZE + 5) == EMPTY);
  assert(at(ROW_SIZE + 7) == EMPTY);
  assert(at(ROW_SIZE * 2 + 5) == EMPTY);
  assert(at(ROW_SIZE * 2 + 6) == EMPTY);
  assert(at(ROW_SIZE * 2 + 7) == EMPTY);
  assert(WHITE_CAPTURED == 8);

  assert(at(4) == WHITE);
  assert(at(8) == WHITE);
  assert(at(ROW_SIZE + 4) == WHITE);
  assert(at(ROW_SIZE + 8) == WHITE);
  assert(at(ROW_SIZE * 2 + 4) == WHITE);
  assert(at(ROW_SIZE * 2 + 8) == WHITE);
  assert(at(ROW_SIZE * 3 + 5) == WHITE);
  assert(at(ROW_SIZE * 3 + 6) == WHITE);
  assert(at(ROW_SIZE * 3 + 7) == WHITE);

  resetState();
}

void test_tryPlace_cannotRepeatBoardState()
{
  resetState();
  BOARD[5] = BLACK;
  BOARD[ROW_SIZE + 4] = BLACK;
  BOARD[ROW_SIZE + 6] = BLACK;
  BOARD[ROW_SIZE * 2 + 5] = BLACK;

  BOARD[6] = WHITE;
  BOARD[ROW_SIZE + 7] = WHITE;
  BOARD[ROW_SIZE * 2 + 6] = WHITE;

  //    b w
  //  b   b w
  //    b w
  assert(tryPlace(ROW_SIZE + 5, WHITE));
  assert(BOARD[ROW_SIZE + 6] == EMPTY);
  //    b w
  //  b w   w
  //    b w

  assert(!tryPlace(ROW_SIZE + 6, BLACK));
  assert(tryPlace(50, BLACK)); // black can place somewhere else

  //    b w
  //  b w   w
  //    b w
  assert(tryPlace(ROW_SIZE + 6, BLACK)); // black can then place on reserved spot
  //    b w
  //  b   b w
  //    b w

  assert(!tryPlace(ROW_SIZE + 5, WHITE)); // white can not place on new reserved spot
  assert(tryPlace(51, WHITE));            // white can place somewhere else
  assert(tryPlace(ROW_SIZE + 5, WHITE));  // white can then place on new reserved spot

  resetState();
  BOARD[5] = BLACK;
  BOARD[ROW_SIZE + 4] = BLACK;
  BOARD[ROW_SIZE + 6] = BLACK;
  BOARD[ROW_SIZE * 2 + 5] = BLACK;

  BOARD[6] = WHITE;
  BOARD[ROW_SIZE + 7] = WHITE;
  BOARD[ROW_SIZE * 2 + 6] = WHITE;

  //    b w
  //  b   b w
  //    b w
  assert(tryPlace(ROW_SIZE + 5, WHITE));
  assert(BOARD[ROW_SIZE + 6] == EMPTY);
  //    b w
  //  b w   w
  //    b w

  assert(!tryPlace(ROW_SIZE + 6, BLACK));
  assert(tryPlace(ROW_SIZE + 6, WHITE)); // white can place on the reserved spot
}

void test_tryPlace()
{
  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_tryPlace" << std::endl;

  test_tryPlace_outOfBounds();
  test_tryPlace_occupied();
  test_tryPlace_cannotSuicide();
  test_tryPlace_prioritizeCaptureOverSuicide();
  test_tryPlace_cannotRepeatBoardState();

  if (DETAIL >= SOME_DETAIL)
    std::cout << "test_tryPlace : all tests passed" << std::endl;
}