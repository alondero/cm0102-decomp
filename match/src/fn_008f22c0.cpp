#include "match.h"

extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_008bf680(s32, s32, s32);
    void fn_008bfcb0(s32, s32, s32);
};

s32 fn_008f22c0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 3) {
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v9, v8, 7, 1, 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v9, v8, 8, 1, 0);
        return -9;
    }
    if ((s16)a1 != -1) {
    }
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 2) {
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v9, v8, 7, 1, 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v9, v8, 8, 0, 0);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        if (*(s8 *)(*(s32 *)v7 + 44) == 17) {
            ((T *)*(s32 *)g_00de1f54)->fn_008bfcb0(v7, 0, 6);
            return -9;
        }
        ((T *)*(s32 *)g_00de1f54)->fn_008bf680(v7, 0, 6);
        return -9;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 1) {
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
