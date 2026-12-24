#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00a9f7c4[];
extern "C" u8 g_00a9f7fc[];
extern "C" u8 g_00a9f804[];
extern "C" u8 g_00a9f870[];
extern "C" u8 g_00a9f8e0[];
extern "C" u8 g_00a9f94c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s16, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

void fn_008f24c0()
{
    s32 early_1;
    u8 local_138__0[300];
    s32 local_150;
    s32 local_14c;
    s32 local_140;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    *(s16 *)&local_150 = *(s16 *)g_00aebdf0;
    *(s16 *)&local_14c = *(s16 *)g_00ae3184;
    Text o_frame(0);
    *&local_140 = 0;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v10 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) + 57);
    v1 = *(s32 *)g_00ae23bc + *(s32 *)(v2 + 12) * 110;
    fn_0041c790(v1, 0, 0);
    v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 8) * 581;
    v4 = club_unless_5(v1);
    fn_0053b640(v10, 1, (u32)&local_150, (u32)&local_14c);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_14c, *&local_150, v10 + 4);
    fn_0053dba0(v1, (u32)local_138__0, 300, 1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f7c4, (u32)local_138__0);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)local_138__0, 2007, v1);
    early_1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
    ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(early_1, 100, 790, (u32)&local_140, 6, *(s16 *)g_00aebdec, 1, 0);
    v6 = 405 / fn_005e5cd0(3);
    if (*(s32 *)(v2 + 36) != v8) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f94c, *(s8 *)(v3 + 82), *(s8 *)(v3 + 82), v3 + 56, (u32)local_138__0);
    } else {
        v7 = *(s8 *)(v2 + 44);
        if (v7 == 2) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f8e0, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), v4 + 56, (u32)local_138__0);
        } else {
            if (v7 != 5 && v7 != 6) {
                if (v7 == 3) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f870, *(s8 *)(v3 + 82), *(s8 *)(v3 + 82), v3 + 56, (u32)local_138__0);
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f804, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), v4 + 56, (u32)local_138__0);
            }
        }
    }
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v6, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, v4 + 56, 2005, v4, v3 + 56, 2005, v3, (u32)local_138__0, 2007, v1, 0);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f7fc);
    ((T *)(u32)g_00b74450)->fn_00804030(100, 555, 790, 590, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 3, 0);
}
