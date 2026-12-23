#include "match.h"

extern "C" u8 g_0098806c[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_009c3584[];
extern "C" u8 g_009c35d8[];
extern "C" u8 g_009c364c[];
extern "C" u8 g_009c36c0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

#pragma pack(push, 1)
struct R { u8 p[110]; };
#pragma pack(pop)
inline s32 man_of(s32 r) { s32 m = *(s32 *)(r + 57); if (m != 0) return m; return *(s32 *)g_00ae23b4; }
void fn_0055ea10()
{
    s16 local_3f2;
    s32 local_3f0;
    s32 local_3ec;
    u8 local_3e8[500];
    s32 v1;
    s16 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    *(s8 *)&local_3f2 = 3;
    *(s8 *)((u8 *)&local_3f2 + 1) = 1;
    ((T *)(u32)g_00b74450)->fn_007ff010(1);
    ((T *)(u32)g_00b74450)->fn_007ff010(2);
    ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v5 = (s32)&(*(R **)g_00ae23bc)[v4];
    v6 = *(s32 *)(v5 + 57) != 0 ? *(s32 *)(v5 + 57) : *(s32 *)g_00ae23b4;
    fn_0041c790(v5, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v6, 1, (u32)&local_3ec, (u32)&local_3f0);
    fn_0053dba0(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768), (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_3f0, *&local_3ec, (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009909b8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(v5, (u32)local_3e8, 500, 1);
    if (v3 > 0) {
        {
            u8 local_1f4[500];
            fn_00944c9f((u32)local_1f4, (u32)g_0098806c, v3);
            if (fn_0066f4d0() == 10 && v3 == 1) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_009c36c0, (u32)local_3e8);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c364c, 100, 100, (u32)local_1f4, (u32)local_3e8);
            }
        }
    } else {
        if (v2 > 0) {
            {
                u8 local_1f4_1[500];
                fn_00944c9f((u32)local_1f4_1, (u32)g_0098806c, v2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c35d8, 100, 100, (u32)local_1f4_1, (u32)local_3e8);
            }
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009c3584, 100, (u32)local_3e8);
        }
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_3f2, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
