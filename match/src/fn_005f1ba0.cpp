#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd6bde[];
s32 fn_0090bde0(s32, s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00801c70(u16, s32);
    void fn_00802d00(s32, s32);
    s16 fn_00803320(s32);
};

s32 fn_005f1ba0(s16 a1)
{
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v11;
    if (((T *)(u32)g_00b74450)->fn_007ff010(1) != 0) {
        v9 = ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(9));
        v9 = ((T *)(u32)g_00b74450)->fn_007ff010(11) + v9 + 7;
        v11 = row_second((u32)g_00b74450, v9);
        if (v11 != ((T *)(u32)g_00b74450)->fn_007ff010(8)) {
            v8 = row_second((u32)g_00b74450, v9);
            ((T *)(u32)g_00b74450)->fn_007ff270(8, v8, 0);
            v7 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
            if (((T *)(u32)g_00b74450)->fn_007ff010(8) == -1) {
                v5 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
            } else {
                v6 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
                v5 = v7 + v6 * 260;
            }
            v4 = fn_0090bde0(((T *)(u32)g_00b74450)->fn_007ff010(19), v5);
            ((T *)(u32)g_00b74450)->fn_00801c70((s16)((T *)(u32)g_00b74450)->fn_007ff010(10), v4);
            ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
        }
        if (a1 == -1) {
            return 0;
        }
        v1 = *(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + a1 * 396;
        v3 = *(s32 *)(v1 + 0xba966);
        switch ((s16)v3 != 0 ? (s16)v3 : *(s16 *)g_00dd6bde) {
        default:
            return 0;
        case 2:
            ((T *)(u32)g_00b74450)->fn_007ff270(6, *(s32 *)(v1 + 0xba9a6), 0);
            return -11;
        case 1:
            break;
        }
    }
    return -9;
}
