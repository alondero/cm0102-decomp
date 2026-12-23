#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void fn_00600090(s32, s32, s32);
    void fn_006003d0(s32, s32);
    s32 fn_00600740(s32, s32);
    void fn_00600870(s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_0088bee0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 50) {
        return -11;
    }
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 53) {
        ((T *)*(s32 *)g_00b63c98)->fn_006003d0(v4, 0);
        fn_009452ca(v3);
        return -9;
    }
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 52) {
        fn_009452ca(v3);
        return -9;
    }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == 51) {
        if (*(s32 *)(v4 + 12) != 0 && *(s8 *)*(s32 *)(v4 + 12) != 0) {
            if (strcmp((s8 *)*(s32 *)(v4 + 12), (s8 *)v3) == 0) {
                goto L36_l;
            }
        }
        if (((T *)*(s32 *)g_00b63c98)->fn_00600740(v4, 0) != 0) {
            ((T *)*(s32 *)g_00b63c98)->fn_00600870(v4, v3, 0);
            fn_009452ca(v3);
            return -9;
        }
        ((T *)*(s32 *)g_00b63c98)->fn_00600090(v4, v3, 0);
    L36_l:;
        ;
        fn_009452ca(v3);
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
