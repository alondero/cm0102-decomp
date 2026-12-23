#include "match.h"

extern "C" u8 g_00b74450[];
s32 fn_0053b900(s32);
void fn_005a0650(s8, s32, s32, s8);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
};

s32 fn_00473fb0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v4 = *(s32 *)v5;
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 2) {
        *(s32 *)(v5 + 41) = 0;
        *(s32 *)(v5 + 45) = 0;
        return -9;
    }
    v6 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v6 == 1) {
        v3 = v4 + 83;
        if (fn_0053b900(v4) != 0) {
            fn_005a0650(1, *(s32 *)(*(s32 *)v3 + 113), *(s32 *)v3, 2);
            return -4;
        }
        fn_005a0650(3, *(s32 *)(*(s32 *)v3 + 113), *(s32 *)v3, 1);
        return -4;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
