#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00aa1744[];
extern "C" u8 g_00aa17a4[];
extern "C" u8 g_00aa17d8[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be0[];
extern "C" u8 g_00dd6be4[];
extern "C" u8 g_00de1f64[];
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
void fn_005919b0(s32, s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_004ae8a0(s32, s32, s32);
    void fn_004ccca0(s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_008fc0e0(s32 a1)
{
    s32 part_1;
    u8 local_264__0[600];
    u8 local_3f4__0[400];
    s32 local_3fc;
    s32 local_3f8;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    if (*(s32 *)g_00b77c84 != 0 && *(s32 *)g_00dd6be0 == 3) {
        *(s32 *)g_00dd6be0 = 0;
        *(s32 *)g_00dd6be4 = 0;
        return -9;
    }
    if ((s32)row_first_or_usual((u32)g_00b74450, (s16)a1) == 1) {
        return -9;
    }
    if ((s32)row_first_or_usual((u32)g_00b74450, (s16)a1) == 2) {
        v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v4 = club_of(v3);
        part_1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        v2 = *(s32 *)(part_1 + 57);
        ((T *)*(s32 *)g_00ae1050)->fn_004ccca0(v3, v2);
        fn_0053b640(v2, 1, (u32)&local_3f8, (u32)&local_3fc);
        fn_0053dba0(v3, (u32)local_3f4__0, 400, 5);
        if (v2 == *(s32 *)(v3 + 57)) {
            fn_0066f4e0((u32)local_264__0, (u32)g_00aa17d8, 0, (u32)local_3f4__0);
        } else {
            fn_0066f4e0((u32)local_264__0, (u32)g_00aa17a4, (u32)local_3f4__0);
        }
        fn_0053dba0(v3, (u32)local_3f4__0, 400, 1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1744, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)local_3f4__0, v4 + 56);
        Text o_frame((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)local_3f4__0, 2007, v3);
        ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0(v2 + 56, 2005, v2);
        fn_005919b0(v2 + 4, (u32)local_264__0, (u32)(u8 *)&o_frame, 0, *&local_3f8, *&local_3fc, 3);
        return -4;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
