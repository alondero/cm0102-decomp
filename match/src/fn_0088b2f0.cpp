#include "match.h"

extern "C" u8 g_00b74450[];
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

u32 fn_0088b2f0(s16 a1)
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v9 = row_first_or_usual((u32)g_00b74450, a1);
    if (v9 == 18) {
        v8 = row_second((u32)g_00b74450, a1);
        if (v8 != ((T *)(u32)g_00b74450)->fn_007ff010(4)) {
            ((T *)(u32)g_00b74450)->fn_007ff270(4, row_second((u32)g_00b74450, a1), 0);
            return -11;
        }
    }
    v6 = row_first_or_usual((u32)g_00b74450, a1);
    if (v6 == 39) {
        v2 = ((T *)(u32)g_00b74450)->fn_007ff010(19);
        if (v2 > 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(19, v2 - 1, 0);
            return -11;
        }
    }
    v3 = row_first_or_usual((u32)g_00b74450, a1);
    if (v3 == 40) {
        v1 = ((T *)(u32)g_00b74450)->fn_007ff010(19);
        if (v1 + 1 < 4) {
            ((T *)(u32)g_00b74450)->fn_007ff270(19, v1 + 1, 0);
            return -11;
        }
    }
    return 0;
}
