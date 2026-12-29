#include "game.h"
#pragma optimize("s", on)

extern "C" char *fn_00948446(s32 value)
{
    *(s32 *)value += 4;
    return (char *)*(s32 *)(*(s32 *)value - 4);
}
