#include "match.h"

extern "C" u8 g_00989858[];
extern "C" u8 g_009899e0[];
extern "C" u8 g_00989adc[];
extern "C" u8 g_00b74450[];
void fn_0041bfb0();
s32 fn_0041c9d0(s32, s32);
s32 fn_0041cad0(s32, s32);
s32 fn_0041cbd0(s32, s32);
s32 fn_0041cdd0(s32, s32);
s32 fn_0090bde0(s32, s32);
struct T {
    s32 fn_007fee80();
    void fn_007feeb0(s32);
};

u32 fn_0041c250(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (*(s8 *)((T *)(u32)g_00b74450)->fn_007fee80() != 92 && *(s8 *)((T *)(u32)g_00b74450)->fn_007fee80() != 0) {
        return 0;
    }
    if (*(s32 *)g_00989858 == 0) {
        ((T *)(u32)g_00b74450)->fn_007feeb0((u32)g_00989adc);
        return 1;
    }
    if (a1 != 0) {
        v10 = fn_0041cad0(a1, a2);
        if (v10 != 0) {
            ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v10));
            return 1;
        }
        if (a3 != 0) {
            return 0;
        }
        v9 = *(s32 *)(a1 + 105);
        if (v9 != 0) {
            v8 = fn_0041cdd0(v9, a2);
            if (v8 != 0) {
                ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v8));
                return 1;
            }
        }
        v7 = *(s32 *)(a1 + 110);
        if (v7 != 0) {
            v6 = fn_0041cdd0(v7, a2);
            if (v6 != 0) {
                ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v6));
                return 1;
            }
        }
        v5 = *(s32 *)(a1 + 87);
        if (v5 != 0) {
            v4 = fn_0041cbd0(v5, a2);
            if (v4 != 0) {
                ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v4));
                return 1;
            }
        }
        v3 = *(s32 *)(a1 + 83);
        if (v3 != 0) {
            v2 = fn_0041c9d0(v3, a2);
            if (v2 != 0) {
                ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v2));
                return 1;
            }
        }
    } else {
        if (a3 != 0) {
            return 0;
        }
    }
    v1 = fn_0041cad0(0, a2);
    if (v1 != 0) {
        ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v1));
        return 1;
    }
    fn_0041bfb0();
    return 1;
}
