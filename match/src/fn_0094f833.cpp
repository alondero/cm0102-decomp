#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094f833(s32 value)
{
    s32 count = 0;
    while (count < 3) {
        if (*(s32 *)value != 0) {
            return 0;
        }
        count++;
        value += 4;
    }
    return 1;
}
