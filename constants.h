#include <utility>

#ifndef CONSTANTS_H
#define CONSTANTS_H

enum BC // possible Board Content
{
  EMPTY = 0,
  WHITE,
  BLACK,
  OOB // out of bounds
};

int const ROW_SIZE = 19;
int const BOARD_SIZE = ROW_SIZE * ROW_SIZE;
inline BC BOARD[BOARD_SIZE] = {}; // initializes to 0 == EMPTY
inline std::pair<int, BC> *RESERVED = nullptr;

#endif
