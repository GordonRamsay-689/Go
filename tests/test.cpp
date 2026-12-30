#include <iostream>
#include <stdio.h>
#include <cstring>

#include "test_settings.h"
#include "tests_api/test_at.h"
#include "tests_api/test_left.h"
#include "tests_api/test_right.h"
#include "tests_api/test_above.h"
#include "tests_api/test_below.h"
#include "tests_api/test_getSurrounded.h"
#include "tests_api/test_wouldSurround.h"
#include "tests_api/test_wouldBecomeSurrounded.h"
#include "tests_api/test_place.h"

int main(int argc, char *argv[])
{
  if (argc == 1)
    DETAIL = SOME_DETAIL;
  else if (argc == 2)
  {
    if (strcmp(argv[1], "none") == 0)
      DETAIL = NO_DETAIL;
    else if (strcmp(argv[1], "full") == 0)
      DETAIL = FULL_DETAIL;
    else
      throw std::invalid_argument(argv[1]);
  }
  std::cout << "DETAIL SET TO " << DETAIL << std::endl;

  std::cout << "BEGIN TESTING" << std::endl;
  test_at();
  test_left();
  test_right();
  test_above();
  test_below();
  test_getSurrounded();
  test_wouldSurround();
  test_wouldBecomeSurrounded();
  test_capture();
  test_place();
  test_tryPlace();
  std::cout << "END TESTING" << std::endl;
}