#include "game.h"

void pop_value(s32 context)
{
    *(s32 *)(context + 32) -= 4;
}
