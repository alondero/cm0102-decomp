#include "game.h"

s8 add_within_limits(s8 value, s8 delta, s8 low, s8 high)
{
    s16 total = value + delta;
    s16 lo = low; if (lo > total) return lo; s16 hi = high; if (hi < total) return hi; return total;
}
