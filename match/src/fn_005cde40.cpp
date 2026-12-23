#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a0c[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6bec[];
void fn_004542f0(s32, s32, s32, s32, s32);
void fn_006b0a10();
void fn_00788010(s32, s32);
s32 fn_007a1710();
s32 fn_007a1820(s32);
void fn_0081fea0();
s32 fn_00838d10(s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0054c770(s32, s32);
    s32 fn_005fd210(s32);
    s32 fn_00787350(s32, s32);
    void fn_007fc7e0();
};

s8 fn_005cde40(s32 a1)
{
    u8 local_18[8];
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v11 = 0;
    v3 = 0;
    if (fn_00838d10(0) == 0 && *(s32 *)g_00b67a0c != 0) {
        fn_006b0a10();
        ((T *)(u32)g_00b74450)->fn_007fc7e0();
        return 1;
    }
    *(Words2 *)local_18 = *(Words2 *)g_00ae2c90;
    v18 = *(s32 *)local_18;
    if ((*(s16 *)(local_18 + 2) != *(s16 *)(a1 + 2) || (s16)v18 != *(s16 *)a1) && fn_007a1820(0) >= 25 && fn_007a1710() >= 25) {
        v12 = 0;
        do {
            v15 = *(s32 *)g_00ae2364;
            *(s8 *)((u32)local_10 + v12) = 0;
            v16 = *(s32 *)g_00ae23bc;
            v14 = (v15 - v12 - 1) * 110 + v16;
            v13 = v14;
            if (*(s8 *)(v14 + 95) != 0 && ((T *)*(s32 *)g_00b7431c)->fn_00787350(v13, 1) != 0) {
                v17 = ((T *)*(s32 *)g_00b63c98)->fn_005fd210(v13);
                if (v17 == 0 && *(s16 *)g_00dd6bec == (s16)v17) {
                    fn_00788010(v13, 1);
                    v11 = 1;
                    *(s8 *)((u32)local_10 + v12) = 1;
                }
            }
            v12 = v12 + 1;
        } while (v12 < 16);
        if (v11 != 0) {
            v9 = 0;
            do {
                v10 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v9 * 110 - 110;
                if (*(s8 *)((u32)local_10 + v9) == 0 && *(s8 *)(v10 + 95) != 0) {
                    if (*(s32 *)(v10 + 57) == 0 && *(s32 *)(v10 + 36) == 0) {
                        fn_00788010(v10, 0);
                    } else {
                        fn_004542f0(v10, 0, 0, 0, 0);
                    }
                }
                v9 = v9 + 1;
            } while (v9 < 16);
            v2 = ((T *)(u32)g_00ae2c90)->fn_0054c770((u32)local_18, 1);
            ((T *)a1)->fn_00417c10((u32)local_10, v2);
        } else {
            return 0;
        }
    } else {
        v4 = 0;
        while (v4 < 16) {
            v7 = *(s32 *)g_00ae23bc;
            v6 = (*(s32 *)g_00ae2364 - v4 - 1) * 110 + v7;
            v5 = v6;
            if (*(s8 *)(v6 + 95) != 0) {
                v3 = 1;
                if (*(s32 *)(v5 + 57) != 0 || *(s32 *)(v5 + 36) != 0) {
                    v8 = ((T *)*(s32 *)g_00b7431c)->fn_00787350(v5, 0);
                    if (v8 == 0) {
                        fn_004542f0(v5, v8, v8, v8, v8);
                        goto L32_l;
                    }
                }
                fn_00788010(v5, 0);
            }
        L32_l:;
            ;
            v4 = v4 + 1;
        }
        if ((s8)v3 == 0) {
            fn_0081fea0();
        }
        v1 = ((T *)(u32)g_00ae2c90)->fn_0054c770((u32)local_10, 1);
        ((T *)a1)->fn_00417c10((u32)local_18, v1);
    }
    ((T *)(u32)g_00b74450)->fn_007fc7e0();
    return 1;
}
