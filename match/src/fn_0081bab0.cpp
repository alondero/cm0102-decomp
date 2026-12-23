#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009b52fc[];
extern "C" u8 g_009b53b4[];
extern "C" u8 g_00a5a46c[];
extern "C" u8 g_00a801c4[];
extern "C" u8 g_00a80210[];
extern "C" u8 g_00a80220[];
extern "C" u8 g_00a80230[];
extern "C" u8 g_00a80244[];
extern "C" u8 g_00a80258[];
extern "C" u8 g_00a8026c[];
extern "C" u8 g_00a8027c[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00dd7128[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_005ed300(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    void fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s16, s16, s32);
    void fn_00803f80(s32, s32);
};

void fn_0081bab0()
{
    s16 v1;
    fn_004568f0_005a53c0 o_frame[25];
    *(s32 *)g_00dd7128 = 0;
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8027c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_00a8026c);
    *(s32 *)((u8 *)&o_frame + 204) = 1;
    fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_00a80258);
    *(s32 *)((u8 *)&o_frame + 416) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame + 428), (u32)g_00a80244);
    *(s32 *)((u8 *)&o_frame + 628) = 3;
    fn_0066f4e0((u32)((u8 *)&o_frame + 640), (u32)g_00a80230);
    *(s32 *)((u8 *)&o_frame + 840) = 4;
    fn_0066f4e0((u32)((u8 *)&o_frame + 852), (u32)g_00a80220);
    if (*(s32 *)g_00a801c4 != 0) {
        *(s32 *)((u8 *)&o_frame + 1052) = 5;
    } else {
        *(s16 *)((u8 *)&o_frame + 850) = *(s16 *)g_00ae317e;
        *(s32 *)((u8 *)&o_frame + 1052) = 0;
    }
    fn_0066f4e0((u32)((u8 *)&o_frame + 1064), (u32)g_00a5a46c);
    *(s32 *)((u8 *)&o_frame + 1264) = 6;
    fn_0066f4e0((u32)((u8 *)&o_frame + 1276), (u32)g_00a80210);
    *(s32 *)((u8 *)&o_frame + 1476) = 7;
    fn_0066f4e0((u32)((u8 *)&o_frame + 1488), (u32)g_009b52fc);
    *(s32 *)((u8 *)&o_frame + 1688) = 8;
    fn_0066f4e0((u32)((u8 *)&o_frame + 1700), (u32)g_009b53b4);
    *(s32 *)((u8 *)&o_frame + 1900) = 9;
    fn_005ed300(110, 145, 780, 535, 2, 6, 3, 9, (u32)(u8 *)&o_frame, 0, 0);
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, 0);
    if (((T *)(u32)g_00b74450)->fn_007ff010(0) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    }
}
