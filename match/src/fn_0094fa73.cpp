#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094fa73(s32 value, u32 value_2)
{
    char text[12];
    fn_00952128((u32)text, (u32)&value_2, *(s32 *)&value_2, 0, 0, 0, 0);
    return fn_0094fa47((u32)text, value);
}
