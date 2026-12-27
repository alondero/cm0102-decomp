#include "never_set.h"
#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_00a80288[];
extern "C" u8 g_00a80494[];
extern "C" u8 g_00a8049c[];
extern "C" u8 g_00a804ac[];
extern "C" s32 g_00ae2d04;
extern "C" s32 g_00ae2d08;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_005ed300(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
s32 fn_0066a0c0(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s32 fn_007fec60(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
};

void fn_0081e8d0()
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    fn_004568f0_005a53c0 o_frame[35];
    v4 = 0;
    v2 = 0;
    NEVER_SET(v1, 0);
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(g_00ae31a8, g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a804ac);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    v8 = fn_0066a0c0(1);
    v9 = (u32)((u8 *)&o_frame + 4);
    do {
        v7 = *(s8 *)(v8 + v4) * 9;
        v6 = *(s32 *)((u32)g_00b63d60 + v7 * 8);
        v10 = (u32)g_00b63d60 + v7 * 8;
        if (v6 != 0 && (s8)(*(s8 *)(v6 + 284) & 2) != 0) {
            if (*(s32 *)(v10 + 23) != 0) {
                fn_00944c9f(v9, (u32)g_00a8049c, v6 + 56, *(u16 *)(v10 + 44) % 100, (*(u16 *)(v10 + 44) + 1) % 10);
            } else {
                fn_00944c9f(v9, (u32)g_00a80494, v6 + 56, *(u16 *)(v10 + 44));
            }
            v5 = g_00ae2d08;
            *(s32 *)(v9 + 200) = 15;
            *(s32 *)(v9 + 204) = v6;
            if (v6 == v5) {
                v1 = v2;
            }
            v2 = v2 + 1;
            v9 = v9 + 212;
        }
        v4 = v4 + 1;
    } while (v4 < 35);
    v3 = g_00ae2d04;
    if (v3 <= 12) {
        fn_005ed300(110, 145, 780, 535, 2, 6, 3, v3, (u32)(u8 *)&o_frame, 1 << v1, 1);
    } else {
        fn_005ed300(110, 145, 780, 535, 3, 7, 3, v3, (u32)(u8 *)&o_frame, 1 << v1, 1);
    }
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, 1);
}
