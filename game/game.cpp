#include "game.h"

BC determineWinner(std::pair<int, int> score)
{
  if (score.first == score.second)
    return OOB;

  return score.first > score.second ? WHITE : BLACK;
}

BC endGame()
{
  std::pair<int, int> score;

  // todo: select a scoring method..

  return determineWinner(score);
}

void initGameState()
{
  std::fill(BOARD, BOARD + BOARD_SIZE, 0);
  EMPTY_COUNT = BOARD_SIZE;
  WHITE_CAPTURED = 0;
  BLACK_CAPTURED = 0;
  delete RESERVED;
  RESERVED = nullptr;
}

BC gameLoop()
{
  initGameState();

  unsigned int pass_c = 0;
  BC playingColor = WHITE;

  while (true)
  {
    pass_c >>= 1;

    int i;
    do
    {
      i = getMove();

      if (i == RESIGN)
        return endGame();

      if (i == PASS)
      {
        if (pass_c)
          return endGame();

        pass_c += 2;
        break;
      }

    } while (!tryPlace(i, playingColor));

    if (EMPTY_COUNT == 0)
      return endGame();

    playingColor = getOther(playingColor);
  }
}