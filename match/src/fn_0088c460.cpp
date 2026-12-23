#include "match.h"

extern "C" u8 g_00a8b408[];
extern "C" u8 g_00a8b410[];
extern "C" u8 g_00a8b44c[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007f7920(u8);
    void fn_00803f30(s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

void fn_0088c460()
{
    s16 local_19a;
    s32 local_198;
    s32 local_194;
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    v12 = *(s16 *)g_00ae3184;
    *(s16 *)&local_194 = *(s16 *)g_00aebdf0;
    v10 = *(s16 *)g_00b77c7a;
    *(s16 *)&local_198 = v12;
    *(s8 *)&local_19a = 1;
    *(s8 *)((u8 *)&local_19a + 1) = 0;
    v9 = *(s32 *)((u32)g_00b74c26 + v10 * 768);
    v11 = *(s32 *)(v9 + 57);
    if (v11 == 0) {
        v11 = *(s32 *)(v9 + 36);
    }
    fn_0041c250(v11, 0, 0);
    if (v11 != 0) {
        fn_0053b640(v11, 1, (u32)&local_194, (u32)&local_198);
    }
    if (v9 != 0 && fn_0066f4d0() != 0) {
        fn_0053dba0(v9, (u32)g_00de1f64, 2000, 1);
        v7 = *&local_194;
        v8 = *&local_198;
        ((T *)(u32)g_00b74450)->fn_00803f30(v8, v7, (u32)g_00de1f64);
    } else {
        v5 = *&local_194;
        v6 = *&local_198;
        ((T *)(u32)g_00b74450)->fn_00803f30(v6, v5, (u32)g_00a8b44c);
    }
    v4 = ((T *)*(s32 *)g_00b74448)->fn_007f7920(1);
    v3 = ((T *)*(s32 *)g_00b74448)->fn_007f7920(2);
    if (v4 != 0) {
        fn_0053dba0(v4, (u32)local_190, 200, 1);
    }
    if (v3 != 0) {
        fn_0053dba0(v3, (u32)local_c8, 200, 1);
    }
    if (v4 == 0 || v3 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b410);
    }
    v2 = 405 / fn_005e5cd0(3);
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v2, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 1, (u32)&local_19a, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b408);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 56, 0);
}
