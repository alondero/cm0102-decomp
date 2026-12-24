#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de300c[];

extern "C" u32 fn_0094895b(s32 a1)
{
    s32 v1;
    v1 = *(s32 *)g_00de300c;
    if (v1 != 0 && ((s32 (*)(s32))v1)(a1) != 0) {
        return 1;
    }
    return 0;
}
