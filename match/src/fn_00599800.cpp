#include "game.h"

void Finance2::add_large_income(s64 amount)
{
    s64 *self = (s64 *)this;
    self[15] += amount;
    self[35] += amount;
    *self += amount;
}
