#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_008bfcb0(s32, s32, s32);
};

s32 fn_008f4ed0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    v7 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v7 == 1) {
        return -10;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 2) {
        ((T *)*(s32 *)g_00de1f54)->fn_008bfcb0(((T *)(u32)g_00b74450)->fn_007ff010(0), 0, 0);
        return -10;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
