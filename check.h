#include "constants.h"
#include "get.h"
#include <stdexcept>
#include <unordered_set>

#ifndef CHECK_H
#define CHECK_H

// bool isSafe(BC self, BC other);
bool wouldSurround(int i, BC self);
bool wouldBecomeSurrounded(int i, BC self);

#endif
