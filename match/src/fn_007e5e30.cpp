#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_005999e0(s32);
    s32 fn_005a0590(s32);
    void fn_0062d250(s8, s32, s32, s32, s32, s32, s8, s32);
    s32 fn_007ff010(s32);
};

s32 fn_007e5e30(s32 a1)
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
    s32 v12;
    s32 v13;
    s32 v14;
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v7 = *(s32 *)g_00ae23bc + v8 * 110;
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (*(s32 *)g_00b77c84 != 0) {
        *(s32 *)g_00dd6be4 = 0;
        return -9;
    }
    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v13 == 3) {
        v12 = *(s32 *)(v7 + 57);
        if (v12 != 0 && v9 != 81) {
            v10 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(v12);
            if (v10 != 0) {
                switch (v9) {
                default:
                    v11 = 0x1d4c;
                    break;
                case 79:
                    v11 = 0x124f8;
                    break;
                case 78:
                    v11 = 0x57e4;
                    break;
                }
                ((T *)v10)->fn_005999e0(v11);
            }
        }
        ((T *)*(s32 *)g_00b63d28)->fn_0062d250(v9, 0, v7, 0, 1, -1, 0, 0);
        *(s8 *)(*(s32 *)v7 * 79 + *(s32 *)g_00ae2d0c + 12) = *(s8 *)(*(s32 *)v7 * 79 + *(s32 *)g_00ae2d0c + 12) & 254;
        return -9;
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
