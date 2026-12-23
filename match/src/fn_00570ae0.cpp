#include "match.h"

extern "C" u8 g_009cf74c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_00570ae0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v9 == 1) {
        *(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf74c * 4) + 178) = 2;
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v4, v3, 0, 2, 0);
        return -9;
    }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == 2) {
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v4, v3, 0, 3, 0);
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
