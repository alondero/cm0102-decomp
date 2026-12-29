#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094895b(s32 value)
{
    s32 value_2 = g_00de300c;
    if (value_2 != 0 && ((s32 (*)(s32))value_2)(value) != 0) {
        return 1;
    }
    return 0;
}
