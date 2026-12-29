#include "game.h"
#pragma optimize("s", on)

extern "C" char *allocate_object(s32 value)
{
    return (char *)fn_00944e58(value, 1);
}
