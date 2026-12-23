#include "match.h"

extern "C" u8 g_00b74450[];
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

u32 fn_00498520(s16 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    v4 = row_first_or_usual((u32)g_00b74450, a1);
    if (v4 == 5) {
        v2 = row_second((u32)g_00b74450, a1);
        v1 = v2 / 1000 - 1;
        if (v1 != ((T *)(u32)g_00b74450)->fn_007ff010(42)) {
            ((T *)(u32)g_00b74450)->fn_007ff270(42, v1, 0);
            return -11;
        }
    }
    return 0;
}
