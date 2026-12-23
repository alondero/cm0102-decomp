#include "match.h"

extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);

u32 fn_008f2800(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 3) {
        return -10;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
