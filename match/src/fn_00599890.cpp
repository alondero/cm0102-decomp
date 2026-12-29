#include "game.h"

void Finance2::add_large_expense(s64 amount)
{
    s64 *self = (s64 *)this;
    self[14] += amount;
    self[34] += amount;
    *self -= amount;
}
