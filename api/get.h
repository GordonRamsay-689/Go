#include "../constants.h"
#include <unordered_set>
#include <queue>
#include <algorithm>

#ifndef GET_H
#define GET_H

BC at(int i);
BC left(int i);
BC right(int i);
BC below(int i);
BC above(int i);
std::unordered_set<int> getSurrounded(int i);
BC getOther(BC self);

#endif
