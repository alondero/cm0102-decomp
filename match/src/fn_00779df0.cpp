#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    Date fn_0054c8e0(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s8, s8);
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
    void fn_0076c0f0(s32, s32);
    s8 fn_0076d780(s32, s32);
    void fn_0076e0b0(s32, s32, s32, s32, s32, s32, s8);
    void fn_007771c0(s32, s32, s32);
    void fn_007777e0(s32);
    s32 fn_00785830(s8);
    void fn_00786b70(s32, s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_00779df0(s32 a1)
{
    s32 frame__10;
    s32 local_100010;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    if (row_first_or_usual((u32)g_00b74450, (s16)a1) == 2) {
        List o_frame_28;
        Message o_frame_38(0, 0);
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v13 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v12 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        ((T *)*(s32 *)g_00b7431c)->fn_00786b70(v13, v12, (u32)(u8 *)&o_frame_38);
        *&local_100010 = ((T *)(u32)(u8 *)&o_frame_38)->fn_00785830(3);
        v11 = ((T *)(u32)(u8 *)&o_frame_38)->fn_00785830(4);
        *&local_100008 = ((T *)(u32)(u8 *)&o_frame_38)->fn_00785830(5);
        if (v11 < 4) {
            for (v14 = 0; v14 < v11; v14 = v14 + 1) {
                frame__10 = *(s32 *)g_00ae23b4 + ((T *)(u32)(u8 *)&o_frame_38)->fn_00785830((s8)(v14 + 8)) * 581;
                ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d0d0((u32)(u8 *)&frame__10, 4);
            }
        }
        {
            union { s8 b; s32 w; } u;
            u.b = ((T *)*(s32 *)g_00b74318)->fn_0076d780(v8, v7);
            ((T *)*(s32 *)g_00b74318)->fn_0076c0f0(*(s32 *)(v8 + 83), u.w);
        }
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v13, v12, 2, 1, 0);
        v10 = *&local_100010;
        ((T *)*(s32 *)g_00b74318)->fn_0076e0b0(v8, v7, 0, *&local_100008, v10, (u32)(u8 *)&o_frame_28, v11);
        if (v10 == 0) {
            List o_frame_18;
            Date o_frame_0((s16)((T *)(u32)g_00b74450)->fn_007ff010(6), (s16)((T *)(u32)g_00b74450)->fn_007ff010(7));
            Date o_frame_8 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1);
            ((T *)*(s32 *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_8, *(s32 *)((u8 *)&o_frame_8 + 2), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)v8, (u32)(u8 *)&o_frame_18, -1, -2, -1);
            *(s32 *)((u8 *)&o_frame_18 + 10) = *(s32 *)((u8 *)&o_frame_18 + 2);
            v6 = ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d1b0();
            if (v6 != 0) {
                ((T *)*(s32 *)g_00b74318)->fn_007771c0(v8, v7, v6);
                ((T *)*(s32 *)g_00b74318)->fn_007777e0((u32)(u8 *)&o_frame_0);
            }
        }
        return -9;
    }
    if (row_first_or_usual((u32)g_00b74450, (s16)a1) == 1) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
