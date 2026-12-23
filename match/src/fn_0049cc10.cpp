#include "match.h"

extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

u32 fn_0049cc10(s32 a1)
{
    s32 v1;
    s32 v2;
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(1)), 0);
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
