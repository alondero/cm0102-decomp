#include "match.h"

extern "C" u8 g_00b74450[];
void fn_0048f8e0(s32, u16, u16, s32);
s32 fn_007615d0(s32);
void fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_0046ffd0(s32 a1)
{
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(4, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(5)), 0);
    }
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 1) {
        v7 = 0;
        v7 |= row_second((u32)g_00b74450, (s16)a1);
        switch (v7) {
        case 1: case 2: case 4: case 8: case 16:
            ((T *)(u32)g_00b74450)->fn_007ff270(2, v8 & 0xffffffe0u | v7, 0);
            break;
        case 32: case 64: case 128: case 256:
            ((T *)(u32)g_00b74450)->fn_007ff270(2, v8 & 0xfffffe1fu | v7, 0);
            break;
        case 512: case 1024:
            ((T *)(u32)g_00b74450)->fn_007ff270(2, v8 & 0xfffff9ffu | v7, 0);
            break;
        }
        *(s32 *)(v6 + 20) = 0;
        return -11;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 2) {
        v1 = row_second((u32)g_00b74450, (s16)a1);
        fn_0048f8e0(*(s32 *)(v1 + 20), *(s16 *)(v1 + 42), *(s16 *)(v1 + 40), 1);
        return -4;
    }
    if (fn_007615d0(a1) == 0) {
        fn_007643d0(a1);
    }
}
