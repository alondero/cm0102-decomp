#include "game.h"

s32 keep_top_value(s32 context)
{
    *(s32 **)(context + 32) -= 1; *(s32 **)(context + 32) += 1;
    return context;
}
