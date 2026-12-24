#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de2f8c[];

extern "C" void fn_00952e9c(s32 a1)
{
    if (a1 != 1) {
        if (a1 > 1 && a1 <= 3) {
            *(s32 *)g_00de2f8c = 34;
            return;
        }
    } else {
        *(s32 *)g_00de2f8c = 33;
    }
}
