#include <unordered_set>
#include "get.h"
#include "check.h"
#include "constants.h"

#ifndef DO_H
#define DO_H

bool tryPlace(int i, BC self);
void place(int i, BC self);
void capture(std::unordered_set<int> surrounded);

#endif
