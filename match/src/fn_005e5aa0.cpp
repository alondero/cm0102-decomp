#include "match.h"

extern "C" u8 g_00ae3178[];
extern "C" u8 g_00ae3188[];
extern "C" u8 g_00aebde0[];

s32 fn_005e5aa0(s16 a1)
{
    if (*(s32 *)g_00ae3178 == *(s32 *)g_00aebde0) {
        *(s32 *)g_00ae3188 = a1;
    }
    *(s32 *)g_00ae3178 += 1;
    return 0;
}
