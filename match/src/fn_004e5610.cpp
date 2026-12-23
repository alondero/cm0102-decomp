#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f44[];
extern "C" u8 g_00de1f54[];
void fn_0053c190(s32, s32, s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_004d0b50(s32);
    void fn_007f7270(s32);
    s32 fn_007ff010(s32);
    void fn_008b2880(s32, s32);
    void fn_008c1af0(s32, s32, s32, s32, s32);
};

s32 fn_004e5610(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 1) {
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v9 = *(s8 *)(v8 + 61);
        v7 = *(s32 *)(v8 + 57);
        ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v8);
        fn_0053c190(*(s32 *)(v8 + 57), v8, 0, 1, 0);
        ((T *)*(s32 *)g_00de1f54)->fn_008c1af0(v8, v7, 0, 0, 1);
        if (v9 == 9 && fn_00600a50(v7, 1, 1, 0, 0) != 0) {
            ((T *)*(s32 *)g_00b74448)->fn_007f7270(*(s32 *)(v7 + 207));
        }
        if (v7 != 0 && fn_00600a50(v7, 1, 1, 0, 0) != 0) {
            ((T *)*(s32 *)g_00de1f44)->fn_008b2880(v7, 0);
        }
        return -10;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 2) {
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
