#include "game.h"
#pragma optimize("s", on)

extern "C" s16 fn_00948463(s32 value)
{
    *(s32 *)value += 4;
    return *(s16 *)(*(s32 *)value - 4);
}
