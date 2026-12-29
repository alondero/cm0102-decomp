#include "game.h"

s8 PlayerRegen::has_pooled_staff()
{
    s8 result = this->staff_pool_count != 0;
    return result;
}
