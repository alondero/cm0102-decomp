#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_004cc490(s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0054cf70();
    s32 fn_007ff010(s32);
    void fn_0085e480(s32, s32, s32);
    void fn_008bed60(s32, s32, s32, s32, s32, s32);
    void fn_008bee50(s32, s32, s32, s32, s32);
};

s32 fn_008fb9e0(s32 a1)
{
    u32 o_frame_0_plain[2];
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    v18 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v18 == 1) {
        return -9;
    }
    v14 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v14 == 2) {
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v12 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        *(s8 *)&o_frame_0_plain = v12;
        v9 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v4 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
        v3 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
        v2 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
        v13 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
        *&local_100008 = v13;
        v5 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (v12 != -1) {
            Search o_frame_10;
            ((T *)(u32)(u8 *)&o_frame_10)->fn_0085e480(v7, *(s32 *)(v5 + 57), *(s32 *)&o_frame_0_plain);
            ((T *)*(s32 *)g_00ae1050)->fn_004cc490((u32)(u8 *)&o_frame_10, -1, -1, 11, 0, 1, 0);
            return -10;
        }
        if (*&local_100008 != 0) {
            if (((T *)(u32)g_00ae2c90)->fn_0054cf70() > 28) {
                v11 = 28;
            } else {
                v11 = ((T *)(u32)g_00ae2c90)->fn_0054cf70();
            }
            Date o_frame_0(v11, v9, v8, -1);
            ((T *)g_00de1f54)->fn_008bee50(*&local_100008, (u32)(u8 *)&o_frame_0, v4, v3, v2);
            return -10;
        }
        if (((T *)(u32)g_00ae2c90)->fn_0054cf70() > 28) {
            v10 = 28;
        } else {
            v10 = ((T *)(u32)g_00ae2c90)->fn_0054cf70();
        }
        Date o_frame_8(v10, v9, v8, -1);
        ((T *)g_00de1f54)->fn_008bed60(v7, *(s32 *)(v5 + 57), (u32)(u8 *)&o_frame_8, v4, v3, v2);
        return -10;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
