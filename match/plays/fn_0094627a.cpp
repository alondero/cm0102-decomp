#include "game.h"

extern "C" u32 at_exit(s32 value)
{
    return fn_0094620d(value) != 0 ? 0 : -1;
}
