#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_008c16b0(s32, s32, s32);
};

s32 fn_008f8b00(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 1) {
        return -10;
    }
    v4 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v4 == 2) {
        v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        ((T *)*(s32 *)g_00de1f54)->fn_008c16b0(v3, 0, ((T *)(u32)g_00b74450)->fn_007ff010(1));
        return -10;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
