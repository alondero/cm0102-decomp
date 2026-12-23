#include "match.h"

extern "C" u8 g_00b74450[];
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

u32 fn_0046e360(s16 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(20, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(21)), 0);
    }
    v3 = row_first_or_usual((u32)g_00b74450, a1);
    if (v3 == 10) {
        v2 = row_second((u32)g_00b74450, a1);
        if (v2 != ((T *)(u32)g_00b74450)->fn_007ff010(19)) {
            v1 = row_second((u32)g_00b74450, a1);
            ((T *)(u32)g_00b74450)->fn_007ff270(19, v1, 0);
            return -11;
        }
    }
    return 0;
}
