#include "match.h"

extern "C" u8 g_00b74450[];
void fn_005f11c0(s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_005f31c0(s32 a1)
{
    u8 local_104[260];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(3, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(4)), 0);
    }
    v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v11 == 1) {
        v10 = row_second((u32)g_00b74450, (s16)a1);
        if (v10 != v9) {
            v8 = row_second((u32)g_00b74450, (s16)a1);
            ((T *)(u32)g_00b74450)->fn_007ff270(0, v8, 0);
            if (v7 != 0) {
                fn_00944c94(v7);
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
            return -11;
        }
    }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == 2) {
        v3 = row_second((u32)g_00b74450, (s16)a1);
        fn_009466d0((u32)local_104, v3, 260);
        *(s8 *)(local_104 + 259) = 0;
        fn_005f11c0((u32)local_104);
        return -11;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
